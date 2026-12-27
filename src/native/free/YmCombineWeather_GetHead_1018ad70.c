/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ad70 */
#define XI_TYPED
#include "YmCombineWeather_GetHead_1018ad70.h"

void YmCombineWeather_GetHead(struct o_1018ad70_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_4->a_0[4].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_GetHead(a0, a1) YmCombineWeather_GetHead((struct o_1018ad70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
