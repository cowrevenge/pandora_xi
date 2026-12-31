/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ee50 */
#define XI_TYPED
#include "compass_set_time_1021ee50.h"
#include "KaCompass_KaCompass_SetTime_1021ef50.h"

void compass_set_time(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (g_10666e84 != 0)
    {
        (KaCompass_KaCompass_SetTime((struct o_1021ef50_0 *)((struct o_1021ee50_2 *)(*out_ecx)), param_1), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define compass_set_time(a0, a1, a2, a3) compass_set_time((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
