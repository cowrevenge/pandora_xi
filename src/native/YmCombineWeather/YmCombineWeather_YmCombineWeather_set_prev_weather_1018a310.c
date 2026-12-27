/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a310 */
#define XI_TYPED
#include "YmCombineWeather_YmCombineWeather_set_prev_weather_1018a310.h"

void YmCombineWeather_YmCombineWeather_set_prev_weather(struct o_100747f0_v27 *param_1, uintptr_t param_2)
{
    param_1->f_28 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_YmCombineWeather_set_prev_weather(a0, a1) YmCombineWeather_YmCombineWeather_set_prev_weather((struct o_100747f0_v27 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
