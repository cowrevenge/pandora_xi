/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234280 */
#define XI_TYPED
#include "menu_guide01_OnKeyDown_inner_step_a_10234280.h"
#include "KaListBox_KaListBox_do_GetItemDataMenber_10234540.h"
#include "KaListBox_fn_10233f90_10233f90.h"

uintptr_t menu_guide01_OnKeyDown_inner_step_a(struct o_10234280_0 *self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_1022f540_v10 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if ((*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c)) == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = *((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c);
        t1 = ((uint32_t)in_eax & 0xffffff00u) | self->f_64_1;
        *out_edx = in_edx;
        t2 = KaListBox_fn_10233f90((struct o_10233f90_0 *)ecx, t1, t1);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
        reg_eax = eax;
        t4 = ((XI_AT(-12) KaListBox_KaListBox_do_GetItemDataMenber(0u, (uintptr_t)self, eax, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        eax = t4;
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnKeyDown_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_guide01_OnKeyDown_inner_step_a((struct o_10234280_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
