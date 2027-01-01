/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e88df */
#define XI_TYPED
#include "CD3DXRenderToSurface_Release_102e88df.h"
#include "CD3DXRenderToSurface_scalar_deleting_dtor_102da783.h"

void CD3DXRenderToSurface_Release(struct o_102e88df_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = param_1->f_4 - 1u;
    t2 = param_1->f_4;
    param_1->f_4 = t1;
    if (t2 != 1u)
    {
        edx = in_edx;
        esi = t1;
    }
    else
    {
        eax = t2;
        esi = t1;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = in_edx;
            ((XI_AT(-12) CD3DXRenderToSurface_scalar_deleting_dtor((struct o_102da783_0 *)param_1, eax, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_Release(a0, a1, a2, a3, a4) (XI_SP(a1) CD3DXRenderToSurface_Release((struct o_102e88df_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
