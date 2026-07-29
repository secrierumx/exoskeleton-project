#ifndef CONFIG_H
#define CONFIG_H

const typedef enum 
{
    A0, A1, A2, A3, A4, A5, A6, A7, A8, A9, A10, A11, A12, A13, A14, A15,
    B0, B1, B2, B3, B4, B5, B6, B7, B8, B9, B10, B11, B12, B13, B14, B15,
    C0, C1, C2, C3, C4, C5, C6, C7, C8, C9, C10, C11, C12, C13, C14, C15

}Pin_Name;


// Right leg Ecnoders Pins
#define R_Axis_Enc_Pin                  B1
#define R_Joint_Enc_Pin                 B2

// Left leg Encoders Pins
#define L_Axis_Enc_Pin                  B3
#define L_Joint_Enc_Pin                 B4

/* !!! ENCODERS MUST BE ON THE SAME PORT IF NOT THEN REWRITE My_GPIO_Init !!! */

// Right leg toes and heels tenso sensors pins
#define R_Toes_Tenso_Pin                A2
#define R_Heel_Tenso_Pin                A3
#define R_F_Shin_Tenso_Pin              A4
#define R_B_Shin_Tenso_Pin              A5

// Left leg toes and heels tenso sensors pins
#define L_Toes_Tenso_Pin                A6
#define L_Heel_Tenso_Pin                A7
#define L_F_Shin_Tenso_Pin              A8
#define L_B_Shin_Tenso_Pin              A9

// SPI pins for Encoders

#define SPI_MISO_Pin                    C2
#define SPI_SCK_Pin                     C7

#define R_Axis_Enc_CS_Pin               C3
#define R_Joint_Enc_CS_Pin              C4

#define L_Axis_Enc_CS_Pin               C5
#define L_Joint_Enc_CS_Pin              C6

/* !!! TENSO MUST BE ON THE SAME PORT IF NOT THEN REWRITE My_GPIO_Init !!! */

// Right leg motor pins



// Left leg motor pins



#endif