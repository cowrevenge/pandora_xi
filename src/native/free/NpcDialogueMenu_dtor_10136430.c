/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136430 */
#define XI_TYPED
#include "NpcDialogueMenu_dtor_10136430.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"

void NpcDialogueMenu_dtor(struct o_10136430_0 *param_1, uint32_t esi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    param_1->f_0 = (uintptr_t)c_10333908;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_edi = reg_edi;
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) CTkObList_dtor((struct o_10126370_0 *)(&param_1->p_14), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (uintptr_t)c_10333360;
    *out_esi = esi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcDialogueMenu_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) NpcDialogueMenu_dtor((struct o_10136430_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
