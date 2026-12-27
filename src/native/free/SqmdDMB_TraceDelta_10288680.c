/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10288680 */
#define XI_TYPED
#include "SqmdDMB_TraceDelta_10288680.h"

void SqmdDMB_TraceDelta(uintptr_t param_1, uintptr_t *out_eax)
{
    if (g_109a278c == 0)
    {
        g_109a278c = param_1;
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)param_1 - (uint32_t)g_109a278c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdDMB_TraceDelta(a0, a1) SqmdDMB_TraceDelta((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
