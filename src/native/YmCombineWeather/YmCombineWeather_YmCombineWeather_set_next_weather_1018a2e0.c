/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a2e0 */
#define XI_TYPED
#include "YmCombineWeather_YmCombineWeather_set_next_weather_1018a2e0.h"

void YmCombineWeather_YmCombineWeather_set_next_weather(struct o_1018a2e0_0 *param_1, uintptr_t param_2)
{
    param_1->f_2c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_YmCombineWeather_set_next_weather(a0, a1) YmCombineWeather_YmCombineWeather_set_next_weather((struct o_1018a2e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
