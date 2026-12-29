#include <TFT_eSPI.h>

TFT_eSPI tft = TFT_eSPI();
TFT_eSprite spr = TFT_eSprite(&tft); // Создаем спрайт

// Параметры спидометра
#define CENTER_X 115
#define CENTER_Y 120
#define RADIUS_OUT 100
#define RADIUS_IN 82
#define START_ANGLE 45  // Начало дуги (левый нижний угол)
#define END_ANGLE 315   // Максимум дуги (правый нижний угол)
#define MAX_SPEED 50    // Максимальная скорость (км/ч)




void setup() {
  
  // инициализация дисплея
  tft.init();
  tft.setRotation(1);
  tft.fillScreen(TFT_BLACK);
  Serial.begin(115200);

  tft.setSwapBytes(true);
  
   spr.createSprite(240, 240);
}

//####################################################################################################################################################################################
//====================================================================== void loop ===================================================================================================
//####################################################################################################################################################################################
void loop() {
  // Имитация изменения скорости от 0 до 60 и обратно
  for (int speed = 0; speed <= MAX_SPEED; speed++) {
    drawSpeedometer(speed);
    delay(30);
  }
  for (int speed = MAX_SPEED; speed >= 0; speed--) {
    drawSpeedometer(speed);
    delay(30);
  }
}

void drawSpeedometer(int currentSpeed) {
  spr.fillSprite(TFT_BLACK); // Очищаем спрайт

  // 1. Рисуем фоновую подложку (серую дугу на всю шкалу)
  spr.drawSmoothArc(CENTER_X, CENTER_Y, RADIUS_OUT, RADIUS_IN, START_ANGLE, END_ANGLE, TFT_DARKGREY, TFT_BLACK, false);

  // 2. Переводим скорость в угол дуги
  int currentAngle = map(currentSpeed, 0, MAX_SPEED, START_ANGLE, END_ANGLE);

  // Меняем цвет в зависимости от скорости (опционально)
  uint16_t arcColor = TFT_GREEN;
  if (currentSpeed > 30) arcColor = TFT_YELLOW;
  if (currentSpeed > 45) arcColor = TFT_RED;

  // 3. Рисуем активную дугу (если скорость > 0)
  if (currentSpeed > 0) {
    spr.drawSmoothArc(CENTER_X, CENTER_Y, RADIUS_OUT, RADIUS_IN, START_ANGLE, currentAngle, arcColor, TFT_DARKGREY, false);
  }

  // 4. Выводим цифры скорости по центру
  spr.setTextDatum(MC_DATUM); // Выравнивание текста по центру координат
  spr.setTextColor(TFT_WHITE, TFT_BLACK);
  spr.drawNumber(currentSpeed, CENTER_X, CENTER_Y - 10, 6); // Шрифт №6 (крупный)
  spr.drawString("km/h", CENTER_X, CENTER_Y + 35, 2);

  // 5. Выводим готовый кадр на дисплей
  spr.pushSprite(0, 0);
}

