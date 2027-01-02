/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bce0 */
#define XI_TYPED
#include "ConfigSoftKeyboardMenu_OnInitialUpdatePrimitive_1019bce0.h"
#include "ConfigSoftKeyboardMenu_do_GetButtonStatus_1019bf40.h"
#include "menu_conf13wi_fn_1019bf70_1019bf70.h"
#include "menu_conf13wi_fn_1019bfb0_1019bfb0.h"

uintptr_t ConfigSoftKeyboardMenu_OnInitialUpdatePrimitive(struct x_menu_conf13wi *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10001240_v326 *)g_10456a28)->f_8_4 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = g_10456a28;
        *out_edx = in_edx;
        (XI_AT(-12) menu_conf13wi_fn_1019bf70((struct o_1000f790_v123 *)self, 3u, (*out_edx), out_edx, (uint32_t)(*out_eax)));
        t1 = (*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    t2 = menu_conf13wi_fn_1019bfb0((struct o_1019bfb0_0 *)self);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1019bd20;
    }
    eax = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t4 = (XI_AT(-12) menu_conf13wi_fn_1019bf70((struct o_1000f790_v123 *)self, 4u, (*out_edx), out_edx, (uint32_t)(*out_eax)));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-12) menu_conf13wi_fn_1019bf70((struct o_1000f790_v123 *)self, 5u, (*out_edx), out_edx, (uint32_t)(*out_eax)));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-12) menu_conf13wi_fn_1019bf70((struct o_1000f790_v123 *)self, 6u, (*out_edx), out_edx, (uint32_t)(*out_eax)));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_1019bd20:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        t10 = (XI_AT(-12) ConfigSoftKeyboardMenu_do_GetButtonStatus((struct o_1000f790_v123 *)self, 4u, (uint32_t)(*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_esi = reg_esi;
        t12 = (XI_AT(-12) ConfigSoftKeyboardMenu_do_GetButtonStatus((struct o_1000f790_v123 *)self, 5u, (uint32_t)(*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_edx = t13;
    {
        pnx_callee_esi = reg_esi;
        t14 = (XI_AT(-12) ConfigSoftKeyboardMenu_do_GetButtonStatus((struct o_1000f790_v123 *)self, 6u, (uint32_t)(*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigSoftKeyboardMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ConfigSoftKeyboardMenu_OnInitialUpdatePrimitive((struct x_menu_conf13wi *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
