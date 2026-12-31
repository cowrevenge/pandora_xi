/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a2f0 */
#define XI_TYPED
#include "YmCombineWeather_YmCombineWeather_set_prev_sound_1018a2f0.h"

void YmCombineWeather_YmCombineWeather_set_prev_sound(struct o_1018a2f0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->a_14[7] = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_YmCombineWeather_set_prev_sound(a0, a1, a2) YmCombineWeather_YmCombineWeather_set_prev_sound((struct o_1018a2f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
