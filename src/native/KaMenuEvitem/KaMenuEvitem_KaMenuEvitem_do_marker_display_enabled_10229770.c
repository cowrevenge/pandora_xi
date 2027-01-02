/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229770 */
#define XI_TYPED
#include "KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled_10229770.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaMenuEvitem_do_GetInstance_1022a2d0.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"

void KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(struct o_10229770_0 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (uint32_t)KaMenuEvitem_fn_10087650(in_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1022979e;
    }
    edx = t2;
    *out_eax = g_105781f8;
    *out_edx = edx;
    t3 = g_105781f8;
    t4 = (uint32_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(t3 + 0x20u), 1u, &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self);
    self->f_90 = 0u;
    return;
L_1022979e:;
    ((XI_AT(-8) KaMenuEvitem_do_GetInstance(0u, (struct o_1022a2d0_1 *)self, eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1022a2d0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    self->f_90 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) KaMenuEvitem_KaMenuEvitem_do_marker_display_enabled((struct o_10229770_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
