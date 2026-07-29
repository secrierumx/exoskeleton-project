cmake_minimum_required(VERSION 3.20)

set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR arm)

set(CMAKE_C_COMPILER arm-none-eabi-gcc)
set(CMAKE_ASM_COMPILER arm-none-eabi-gcc)

set(CMAKE_TRY_COMPILE_TARGET_TYPE STATIC_LIBRARY)

project(F446_ExoSkel C ASM)

# =========================
# EXPORT compile_commands
# =========================
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# =========================
# MCU FLAGS (STM32F411)
# =========================
set(MCU_FLAGS
    -mcpu=cortex-m4
    -mthumb
    -mfloat-abi=hard
    -mfpu=fpv4-sp-d16
)

add_compile_options(
    ${MCU_FLAGS}
    -O0
    -g3
    -Wall
    -ffunction-sections
    -fdata-sections
)

add_link_options(
    ${MCU_FLAGS}
    -Wl,--gc-sections
    --specs=nosys.specs
    -T${CMAKE_SOURCE_DIR}/Linker/STM32F446RETX_FLASH.ld
)


set(SOURCES
    Core/Src/main.c
    CMSIS/Device/ST/STM32F4xx/Source/Templates/system_stm32f4xx.c
    HAL/Src/stm32f4xx_hal.c
    HAL/Src/stm32f4xx_hal_rcc.c
    HAL/Src/stm32f4xx_hal_rcc_ex.c
    HAL/Src/stm32f4xx_hal_cortex.c
    HAL/Src/stm32f4xx_hal_gpio.c
    Drivers/Src/PP_Init.c
)

set(STARTUP
    Startup/startup_stm32f446xx.s
)

add_executable(${PROJECT_NAME}.elf
    ${SOURCES}
    ${STARTUP}
)

target_include_directories(${PROJECT_NAME}.elf PRIVATE
    CMSIS/Device/ST/STM32F4xx/Include
    CMSIS/Include
    HAL/Inc
    Core/Inc
    Drivers/Inc
    
)

target_compile_definitions(${PROJECT_NAME}.elf PRIVATE
    STM32F446xx
    USE_FULL_LL_DRIVER=1
)

# =========================
# LINKER OPTIMIZATION
# =========================
target_link_options(${PROJECT_NAME}.elf PRIVATE
    -Wl,-Map=${PROJECT_NAME}.map
)


include_directories(
    Middleware/FreeRTOS/Source/include
    Middleware/FreeRTOS/Source/portable/GCC/ARM_CM4F
    Middleware/FreeRTOS/portable/GCC/ARM_CM4F
    Middleware/FreeRTOS/Inc
)

file(GLOB FREERTOS_SOURCES 
    "Middleware/FreeRTOS/*.c"
    "Middleware/FreeRTOS/portable/MemMang/heap_4.c"
    "Middleware/FreeRTOS/portable/GCC/ARM_CM4F/port.c"
)

target_sources(${PROJECT_NAME}.elf PRIVATE ${FREERTOS_SOURCES})