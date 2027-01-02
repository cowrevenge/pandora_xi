/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bd50 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_OnDrawCalc_1019bd50.h"
#include "ConfigSoftKeyboardMenu_do_GetButtonStatus_1019bf40.h"
#include "menu_conf13wi_fn_1019bf70_1019bf70.h"
#include "menu_conf13wi_fn_1019bfb0_1019bfb0.h"

uintptr_t ConfigSoftKeyboardMenu_OnDrawCalc(struct x_menu_conf13wi *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = menu_conf13wi_fn_1019bfb0((struct o_1019bfb0_0 *)self);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1019bd7b;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) menu_conf13wi_fn_1019bf70((struct o_1000f790_v123 *)self, 4u, (*out_edx), out_edx, (uint32_t)(*out_eax)));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-12) menu_conf13wi_fn_1019bf70((struct o_1000f790_v123 *)self, 5u, (*out_edx), out_edx, (uint32_t)(*out_eax)));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-12) menu_conf13wi_fn_1019bf70((struct o_1000f790_v123 *)self, 6u, (*out_edx), out_edx, (uint32_t)(*out_eax)));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_1019bd7b:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        t9 = (XI_AT(-12) ConfigSoftKeyboardMenu_do_GetButtonStatus((struct o_1000f790_v123 *)self, 4u, (uint32_t)(*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    *out_edx = t10;
    {
        pnx_callee_esi = reg_esi;
        t11 = (XI_AT(-12) ConfigSoftKeyboardMenu_do_GetButtonStatus((struct o_1000f790_v123 *)self, 5u, (uint32_t)(*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_esi = reg_esi;
        t13 = (XI_AT(-12) ConfigSoftKeyboardMenu_do_GetButtonStatus((struct o_1000f790_v123 *)self, 6u, (uint32_t)(*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_OnDrawCalc(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ConfigSoftKeyboardMenu_OnDrawCalc((struct x_menu_conf13wi *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
