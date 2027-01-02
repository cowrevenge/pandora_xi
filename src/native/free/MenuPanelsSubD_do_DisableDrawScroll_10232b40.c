/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232b40 */
#define XI_TYPED
#include "MenuPanelsSubD_do_DisableDrawScroll_10232b40.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "MenuPanelsSubD_do_roe_get_timed_record_id_a_10232770.h"
#include "MenuPanelsSubD_test_global_indirect_10232760.h"

void MenuPanelsSubD_do_DisableDrawScroll(struct o_10232b40_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (MenuPanelsSubD_test_global_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        self->f_8c = (uint16_t)((uint16_t)arg1);
        *out_eax = eax;
        *out_edx = edx;
        t4 = KaListBox_DisableDrawScroll((struct o_10221c50_0 *)ecx, (*out_eax), out_ecx, out_edx);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = (XI_AT(-12) KaListBox_DisableDrawButton((struct o_102041d0_v600 *)self));
        t7 = (*out_edx);
        self->f_64 = 1u;
        self->f_90 = (uint8_t)0u;
        ((XI_AT(-16) MenuPanelsSubD_do_roe_get_timed_record_id_a(0u, (struct o_10232770_1 *)self, arg1, t6, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_DisableDrawScroll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) MenuPanelsSubD_do_DisableDrawScroll((struct o_10232b40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
