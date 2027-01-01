/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013fa70 */
#define XI_TYPED
#include "AbilitySortMenu_OnKeyDown_1013fa70.h"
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
uintptr_t AbilitySortMenu_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t15;
    uintptr_t t16;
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
            goto E_1013fa78;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013fa83;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013fa8a;
        case 4:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013fa9b;
        case 5:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013faac;
        case 6:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013fabd;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013facd;
        case 8:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013fad5;
        case 9:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013fae6;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013faf2;
        default:
            break;
    }
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013faf2;
    }
E_1013fa78:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1013faf2;
    }
E_1013fa83:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1013fa8a;
        case 1:
            goto L_1013fa9b;
        case 2:
            goto L_1013faac;
        case 3:
            goto L_1013fabd;
        case 4:
            goto L_1013fad5;
        case 5:
            goto L_1013fae6;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1013fa8a:;
E_1013fa8a:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t15 = (XI_AT(-16) menu_abisortw_fn_10222b90(4u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_1013fa9b:;
E_1013fa9b:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t13 = (XI_AT(-16) menu_abisortw_fn_10222b90(1u, 1u, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_1013faac:;
E_1013faac:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t11 = (XI_AT(-16) menu_abisortw_fn_10222b90(3u, 1u, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1013fabd:;
E_1013fabd:;
    *out_ecx = (uintptr_t)self;
    t6 = (XI_AT(-12) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x7fu, 0u, ((uint32_t)((int16_t)arg2)) - 1u, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t8;
        goto L_1013faf2;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_1013facd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (AbilitySortMenu_do_SetTargetActionCallBack(-4, 0x0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1013fad5:;
E_1013fad5:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t4 = (XI_AT(-16) menu_abisortw_fn_10222b90(2u, 0u, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1013fae6:;
E_1013fae6:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) KaMenuMount_Open(1u, 1u, reg_ebx, (uint32_t)reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1013faf2:;
E_1013faf2:;
    *out_edx = edx;
    return eax;
}

#undef AbilitySortMenu_do_SetTargetActionCallBack

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) AbilitySortMenu_OnKeyDown(((a0) == 0x1013fa78u ? 1u : (a0) == 0x1013fa83u ? 2u : (a0) == 0x1013fa8au ? 3u : (a0) == 0x1013fa9bu ? 4u : (a0) == 0x1013faacu ? 5u : (a0) == 0x1013fabdu ? 6u : (a0) == 0x1013facdu ? 7u : (a0) == 0x1013fad5u ? 8u : (a0) == 0x1013fae6u ? 9u : (a0) == 0x1013faf2u ? 10u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
