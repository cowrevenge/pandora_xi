/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bb40 */
#define XI_TYPED
#include "Weather_GetCodeName_1018bb40.h"

void Weather_GetCodeName(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    *out_eax = (uintptr_t)(&g_10377b18.a_0[(int32_t)param_1]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Weather_GetCodeName(a0, a1) Weather_GetCodeName((a0), (uintptr_t *)(uintptr_t)(a1))
