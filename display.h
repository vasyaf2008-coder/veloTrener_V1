#pragma once          // Защита от повторного подключения файла
#include <TFT_eSPI.h>

// функции дисплея
void initDisplay();
void drawSpeedometer(int currentSpeed);