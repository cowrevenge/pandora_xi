/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d930 */
#define XI_TYPED
#include "MenuPanels_InitAndMarkReady_1021d930.h"
#include "MenuPanels_do_ConstructWithBase_1021d9b0.h"

void MenuPanels_InitAndMarkReady(struct o_1021d930_0 *param_1, struct o_1021d3d0_0 *param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t t1;
    *out_eax = (uintptr_t)param_2;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1021d3d0_0 *)(*out_eax));
        t1 = (XI_AT(-12) MenuPanels_do_ConstructWithBase(0u, (struct o_1021d9b0_1 *)param_1, (uintptr_t)param_2, reg_ebx, reg_edi, in_edx, (*out_esi), (struct o_1021d9b0_1 *)reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t1;
    if (((int32_t)eax) >= 0)
    {
        goto L_1021d947;
    }
    *out_esi = in_esi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1021d947:;
    param_1->f_4 = 1u;
    *out_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_InitAndMarkReady(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) MenuPanels_InitAndMarkReady((struct o_1021d930_0 *)(uintptr_t)(a0), (struct o_1021d3d0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
