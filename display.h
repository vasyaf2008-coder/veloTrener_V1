#pragma once          // Защита от повторного подключения файла
#include <TFT_eSPI.h> // Подключаем нужные библиотеки

// Объявляем функции (без их содержимого)
void initDisplay();
void drawSpeedometer(int currentSpeed);