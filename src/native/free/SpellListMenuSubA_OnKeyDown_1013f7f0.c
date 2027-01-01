/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f7f0 */
#define XI_TYPED
#include "SpellListMenuSubA_OnKeyDown_1013f7f0.h"
#include "KaMenuMount_Open_10226490.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

/* not converted yet: AbilitySortMenu_do_SetTargetActionCallBack */
#ifdef XI_JUDGE32
#include "AbilitySortMenu_do_SetTargetActionCallBack_1013f880.h"
#ifdef XI_STACK
#define AbilitySortMenu_do_SetTargetActionCallBack(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16) (AbilitySortMenu_do_SetTargetActionCallBack)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define AbilitySortMenu_do_SetTargetActionCallBack(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16) (AbilitySortMenu_do_SetTargetActionCallBack)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void AbilitySortMenu_do_SetTargetActionCallBack(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define AbilitySortMenu_do_SetTargetActionCallBack(sp, ...) (AbilitySortMenu_do_SetTargetActionCallBack)(__VA_ARGS__)
#endif
uintptr_t SpellListMenuSubA_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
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
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013f7f8;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013f803;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013f80a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013f815;
        case 5:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013f81b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013f826;
        case 7:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013f82c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013f835;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013f83c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013f841;
        case 11:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013f844;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013f84f;
        case 13:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013f855;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013f85e;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013f861;
        default:
            break;
    }
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013f861;
    }
E_1013f7f8:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 4u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1013f861;
    }
E_1013f803:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1013f80a;
        case 1:
            goto L_1013f81b;
        case 2:
            goto L_1013f82c;
        case 3:
            goto L_1013f844;
        case 4:
            goto L_1013f855;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1013f80a:;
E_1013f80a:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t13 = (XI_AT(-16) menu_abisortw_fn_10222b90(1u, 0u, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1013f815:;
    *out_edx = edx;
    return eax;
L_1013f81b:;
E_1013f81b:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t11 = (XI_AT(-16) menu_abisortw_fn_10222b90(3u, 0u, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1013f826:;
    *out_edx = edx;
    return eax;
L_1013f82c:;
E_1013f82c:;
    *out_ecx = (uintptr_t)self;
    t6 = (XI_AT(-12) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x7fu, 0u, ((uint32_t)((int16_t)arg2)) - 1u, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_1013f835:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1013f861;
    }
E_1013f83c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (AbilitySortMenu_do_SetTargetActionCallBack(-4, 0x0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1013f841:;
    *out_edx = edx;
    return eax;
L_1013f844:;
E_1013f844:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t4 = (XI_AT(-16) menu_abisortw_fn_10222b90(2u, 0u, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1013f84f:;
    *out_edx = edx;
    return eax;
L_1013f855:;
E_1013f855:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) KaMenuMount_Open(1u, 0u, reg_ebx, (uint32_t)reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1013f85e:;
L_1013f861:;
E_1013f861:;
    *out_edx = edx;
    return eax;
}

#undef AbilitySortMenu_do_SetTargetActionCallBack

/* the judge's shim includes this file and calls it with 32-bit words */
#define SpellListMenuSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) SpellListMenuSubA_OnKeyDown(((a0) == 0x1013f7f8u ? 1u : (a0) == 0x1013f803u ? 2u : (a0) == 0x1013f80au ? 3u : (a0) == 0x1013f815u ? 4u : (a0) == 0x1013f81bu ? 5u : (a0) == 0x1013f826u ? 6u : (a0) == 0x1013f82cu ? 7u : (a0) == 0x1013f835u ? 8u : (a0) == 0x1013f83cu ? 9u : (a0) == 0x1013f841u ? 10u : (a0) == 0x1013f844u ? 11u : (a0) == 0x1013f84fu ? 12u : (a0) == 0x1013f855u ? 13u : (a0) == 0x1013f85eu ? 14u : (a0) == 0x1013f861u ? 15u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
