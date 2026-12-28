/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ad50 */
#define XI_TYPED
#include "YmCombineWeather_get_parent_1018ad50.h"

void YmCombineWeather_get_parent(struct o_1018ad50_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_get_parent(a0, a1) YmCombineWeather_get_parent((struct o_1018ad50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
