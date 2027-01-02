#pragma once          // Защита от повторного подключения файла
#include <TFT_eSPI.h>
#include "config.h"

// функции дисплея
void initDisplay();
void updateScreen();
void drawHomePage();
void drawSpeedometer(int currentSpeed);