/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011f2d0 */
#define XI_TYPED
#include "Cell_DrawWithDefaultBlend_1011f2d0.h"
#include "Cell_DrawQuadBlended_1011f300.h"

void Cell_DrawWithDefaultBlend(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = param_1;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = ((struct o_1011f2d0_0 *)param_1)->f_30;
    t2 = ((struct o_1011f2d0_0 *)param_1)->f_2f;
    t3 = ((struct o_1011f2d0_0 *)param_1)->f_2e;
    t4 = ((struct o_1011f2d0_0 *)param_1)->f_2d;
    *out_eax = param_1 + 0x50u;
    t5 = ((XI_AT(-24) Cell_DrawQuadBlended((struct o_1011f300_0 *)param_1, t2, t1, param_1 + 0x50u, t4, t3, reg_ebx, reg_edi, t4, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_DrawWithDefaultBlend(a0, a1, a2, a3) (XI_SP(a1) Cell_DrawWithDefaultBlend((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
