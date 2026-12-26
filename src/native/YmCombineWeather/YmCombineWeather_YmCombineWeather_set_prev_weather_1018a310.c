/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a310 */
#define XI_TYPED
#include "YmCombineWeather_YmCombineWeather_set_prev_weather_1018a310.h"

void YmCombineWeather_YmCombineWeather_set_prev_weather(struct o_1018a2c0_3 *param_1, uint32_t param_2)
{
    param_1->f_28 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_YmCombineWeather_set_prev_weather(a0, a1) YmCombineWeather_YmCombineWeather_set_prev_weather((struct o_1018a2c0_3 *)(uintptr_t)(a0), (a1))
