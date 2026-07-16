# Exoskeleton Project

Комплексная разработка прототипа экзоскелета: механика, электроника, прошивка, ПО.

## Структура репозитория
- `/hardware/fusion360` - исходники CAD (Autodesk Fusion 360, .f3d)
- `/hardware/exports` - экспортированные форматы (STEP, STL, DWG)
- `/hardware/electronics` - схемы, PCB
- `/hardware/renders` - рендеры и скриншоты моделей
- `/firmware` - код для микроконтроллеров
- `/software` - верхнеуровневое ПО
- `/docs` - документация, ТЗ, research
- `/media` - фото/видео прототипа
- `/tests` - тесты

## Ветвление
- `main` - стабильные релизы
- `develop` - активная разработка
- `направление/фича` - например `hardware/leg-joint`, `firmware/motor-control`

## Требования
- Autodesk Fusion 360
- Git LFS (`git lfs install`)

## Статус
В активной разработке
