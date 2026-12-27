/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8bd4 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_GetDesc_102e8bd4.h"

void CD3DXRenderToEnvMap_GetDesc(struct o_102e8bd4_0 *param_1, struct o_10026de0_0 *param_2, uintptr_t *out_eax)
{
    uint32_t uVar1;
    if (param_2 == 0)
    {
        uVar1 = 0x8876086c;
    }
    else
    {
        param_2->f_0 = param_1->f_c;
        param_2->f_4 = param_1->f_10;
        param_2->f_8 = param_1->f_14;
        param_2->f_c = param_1->f_18;
        uVar1 = 0;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_GetDesc(a0, a1, a2) CD3DXRenderToEnvMap_GetDesc((struct o_102e8bd4_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
