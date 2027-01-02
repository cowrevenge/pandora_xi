/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dde0 */
#define XI_TYPED
#include "NpcChoiceListMenu_dtor_1014dde0.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"
#include "menu_query_fn_1014def0_1014def0.h"

void NpcChoiceListMenu_dtor(struct o_1014dde0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->a_0[0].f_0_4 = (uintptr_t)c_10334dc0;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) menu_query_fn_1014def0((struct o_1014def0_0 *)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_edi = reg_edi;
        *out_edx = t2;
        t3 = ((XI_AT(-8) CTkObList_dtor((struct o_10126370_0 *)(&self->a_0[0].f_14_4), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_edx = t4;
    reg_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_dtor(a0, a1, a2, a3) (XI_SP(a2) NpcChoiceListMenu_dtor((struct o_1014dde0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
