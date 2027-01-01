/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084540 */
#define XI_TYPED
#include "XiActor_CXiActor_GetModelFloat9AEC0_10084540.h"
#include "XiAtelBuff_fn_1009aec0_1009aec0.h"

uint32_t XiActor_CXiActor_GetModelFloat9AEC0(struct o_10084540_0 *self, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_10084540_v0 *ecx;
    if (self->f_70 == 0)
    {
        goto L_1008454c;
    }
    ecx = self->f_70;
    return XiAtelBuff_fn_1009aec0((struct o_1009aec0_0 *)ecx, pnx_st, pnx_top, 0u);
    return 0u;
L_1008454c:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_CXiActor_GetModelFloat9AEC0(a0, a1, a2, a3, a4, a5, a6) XiActor_CXiActor_GetModelFloat9AEC0((struct o_10084540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6))
