#pragma once          // Защита от повторного подключения файла

constexpr int MAX_SPEED = 50; // Максимальная скорость (км/ч)

// Общие переменные состояния (доступны везде, где подключён config.h)
extern int currentSpeed;
extern int page;