/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a790 */
#define XI_TYPED
#include "YmCombineWeather_GetRuntimeClass_1018a790.h"

void YmCombineWeather_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103367dc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_GetRuntimeClass(a0) YmCombineWeather_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
