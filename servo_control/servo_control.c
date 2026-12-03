#include "servo_control.h"
#include "stm32f1xx_hal_tim.h"
#include "tim.h"
#include <stdint.h>

void Servo_SetAngle(uint8_t angle){
    if (angle > 180) {
        angle = 180;
    }
    uint8_t servo_duty = (angle * 20) / 18 + 50;
    __HAL_TIM_SET_COMPARE(&htim4, TIM_CHANNEL_1, servo_duty);
}