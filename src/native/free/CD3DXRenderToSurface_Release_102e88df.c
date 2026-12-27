/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e88df */
#define XI_TYPED
#include "CD3DXRenderToSurface_Release_102e88df.h"
#include "CD3DXRenderToSurface_scalar_deleting_dtor_102da783.h"

void CD3DXRenderToSurface_Release(struct o_102e88df_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)param_1;
    uint32_t iVar1;
    uint32_t iVar2;
    iVar2 = param_1->f_4;
    iVar1 = iVar2 + (-1);
    param_1->f_4 = iVar1;
    if (iVar2 == 1)
    {
        ((XI_AT(-8) CD3DXRenderToSurface_scalar_deleting_dtor((struct o_102da783_0 *)((struct o_102e88df_0 *)(*out_ecx)), (uint32_t)(*out_eax), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_Release(a0, a1, a2, a3, a4) (XI_SP(a1) CD3DXRenderToSurface_Release((struct o_102e88df_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
