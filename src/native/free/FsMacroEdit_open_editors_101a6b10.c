/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6b10 */
#define XI_TYPED
#include "FsMacroEdit_open_editors_101a6b10.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "FsMacroContainer_setBook_101a2920.h"
#include "FsMacroEdit_open_editors_step_incrementPage_101a2d30.h"
#include "FsMacroEditor_openMacroEditSelect_101a44d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_mcrselop_fn_101a6670_101a6670.h"

uintptr_t FsMacroEdit_open_editors(struct o_101a6b10_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101a6b10_v7 *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_106627c4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101a6bed;
    }
    ecx = g_106627c4;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101a6bed;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 4u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = ecx->a_0[0].f_1c_4;
        goto L_101a6bdc;
    }
    edx = ecx->a_0[0].f_1c_4;
    esi = (uint32_t)ecx->a_0[0].f_1c_4 + (ecx->a_0[0].f_6c_1 * 0x14u);
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_101a6b52;
        case 1:
            goto L_101a6b68;
        case 2:
            goto L_101a6b6f;
        case 3:
            goto L_101a6b93;
        case 4:
            goto L_101a6bb3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101a6b52:;
    *out_edx = edx;
    t15 = (XI_AT(-16) FsMacroContainer_setBook((struct o_101a2920_0 *)self->a_0[0].f_14_4, esi));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XI_AT(-12) FsMacroEditor_openMacroEditSelect((struct o_101a44d0_0 *)g_106627a8, reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, 0u, out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_101a6bdc:;
    t19 = self->a_0[0].f_8_4;
    *out_edx = edx;
    t20 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t19, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_101a6bed:;
    *out_edx = edx;
    return eax;
L_101a6b68:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = edx;
    t13 = (XI_AT(-12) menu_mcrselop_fn_101a6670((struct o_101a6670_0 *)ecx, reg_edi, (*out_edx), reg_esi, out_ecx, &pnx_callee_edi, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    goto L_101a6bdc;
L_101a6b6f:;
    *out_edx = edx;
    t8 = self->a_0[0].f_14_4;
    (XI_AT(-16) FsMacroEdit_open_editors_step_incrementPage((struct o_101a2d30_0 *)t8, esi, (uint32_t)(*out_eax), out_ecx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((*(uint8_t *)(self->a_0[0].f_14_4 + 9054)) == 0u)
    {
        eax = self->a_0[0].f_14_4;
        edx = t10;
    }
    else
    {
        eax = self->a_0[0].f_14_4;
        edx = t10;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 0xbu, 4u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    goto L_101a6bdc;
L_101a6b93:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = edx;
    t4 = StringPageDestroyAll(((void *)(*out_ecx)), 0xefu, (*out_edx), 9u, 0xefu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    edx = t5;
    loc_1c = t4;
    loc_20 = esi;
    loc_24 = (uintptr_t)c_101a6ad0;
L_101a6bd1:;
    *out_edx = edx;
    t6 = (XI_AT(-40) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, loc_24, loc_20, loc_1c, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    goto L_101a6bdc;
L_101a6bb3:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = edx;
    t2 = StringPageDestroyAll(((void *)(*out_ecx)), 0xf0u, (*out_edx), 9u, 0xf0u, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    edx = t3;
    loc_1c = t2;
    loc_20 = esi;
    loc_24 = (uintptr_t)c_101a6af0;
    goto L_101a6bd1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEdit_open_editors(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FsMacroEdit_open_editors((struct o_101a6b10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
