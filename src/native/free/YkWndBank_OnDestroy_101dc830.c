/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc830 */
#define XI_TYPED
#include "YkWndBank_OnDestroy_101dc830.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndBank_close_and_reposition_101f2640.h"
#include "YkWndBank_free_list_101dc1d0.h"
#include "YkWndItem_Close_101f2600.h"

uintptr_t YkWndBank_OnDestroy(struct o_101dc830_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101dc830_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1057847c != 0)
    {
        ecx = g_1057847c;
        (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
    }
    t1 = self->f_8;
    *out_edx = t1;
    XI_CALL_AT(-4, (uintptr_t)(*self->f_58)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t2 = (*out_edx);
    *out_eax = (uintptr_t)(*self->f_58);
    *out_edx = t2;
    t3 = *self->f_58;
    t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    if (t4 != 0x11u)
    {
        eax = t4;
        ecx = g_10663740;
        edx = t5;
        goto L_101dc872;
    }
    eax = t4;
    ecx = g_10663740;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    t6 = ((XI_AT(-8) YkWndBank_close_and_reposition(ecx, reg_ebp, reg_ebx, (uint32_t)reg_edi, (uint32_t)reg_esi, 0u, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return (XI_AT(0) YkWndBank_free_list((struct o_101dc1d0_0 *)self, t7, &pnx_callee_eax));
L_101dc872:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-8) YkWndItem_Close((struct o_1000f790_v123 *)ecx, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return (XI_AT(0) YkWndBank_free_list((struct o_101dc1d0_0 *)self, t9, &pnx_callee_eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_OnDestroy(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndBank_OnDestroy((struct o_101dc830_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
