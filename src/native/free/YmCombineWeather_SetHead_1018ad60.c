/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ad60 */
#define XI_TYPED
#include "YmCombineWeather_SetHead_1018ad60.h"

uintptr_t YmCombineWeather_SetHead(struct o_1018ad60_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx)
{
    struct o_1018ad60_v1 *t1;
    t1 = param_1->f_4;
    t1->f_10 = param_2;
    return (uintptr_t)t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_SetHead(a0, a1, a2) ((uint32_t)(uintptr_t)YmCombineWeather_SetHead((struct o_1018ad60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
