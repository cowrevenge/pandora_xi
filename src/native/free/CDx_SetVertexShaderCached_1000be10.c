/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000be10 */
#define XI_TYPED
#include "CDx_SetVertexShaderCached_1000be10.h"

void CDx_SetVertexShaderCached(struct o_1000be10_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_2 == 0)
    {
        param_1->f_9fc = 0;
        return;
    }
    if (param_1->f_9fc != param_2)
    {
        XI_CALL((uintptr_t)(*param_1->f_c)->f_130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1->f_c, (uintptr_t)param_2);
        param_1->f_9fc = param_2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_SetVertexShaderCached(a0, a1, a2, a3, a4) CDx_SetVertexShaderCached((struct o_1000be10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
