#include <Adafruit_Sensor.h>

#pragma once
enum AppState
{
  INIT,
  IDLE,
  WORKING,
  BREAKING,
  FINISHED,
  ERROR
};
enum GyroMessageType
{
  CYCLE_FLIPPED_NORMAL,
  CYCLE_FLIPPED_COUNT,
  CYCLE_FLIPPED_INV,
  CYCLE_FLIPPED_CLOCK
};
struct GyroMessage
{
  GyroMessageType msg;
};
// #include <concepts>
AppState getSystemState(void);
void setSystemState(AppState state);

bool isSameGyro(const sensors_event_t& a, const sensors_event_t& b);
void switchOnError(bool result);
