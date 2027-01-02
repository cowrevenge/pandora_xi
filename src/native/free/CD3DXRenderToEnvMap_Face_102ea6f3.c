/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ea6f3 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_Face_102ea6f3.h"
#include "CD3DXRenderToEnvMap_BeginScene_102e8a03.h"
#include "CD3DXRenderToEnvMap_EndScene_102ea642.h"

void CD3DXRenderToEnvMap_Face(struct o_102ea6f3_0 *param_1, uint32_t param_2, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (XI_AT(-4) CD3DXRenderToEnvMap_EndScene((struct o_102ea642_0 *)param_1, reg_ebp, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)eax) >= 0)
    {
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (XI_AT(-8) CD3DXRenderToEnvMap_BeginScene(0u, (struct o_102e8a03_1 *)param_1, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_102e8a03_1 *)reg_esi, param_2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        if (((int32_t)eax) >= 0)
        {
            eax = 0u;
        }
    }
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_Face(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CD3DXRenderToEnvMap_Face((struct o_102ea6f3_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
