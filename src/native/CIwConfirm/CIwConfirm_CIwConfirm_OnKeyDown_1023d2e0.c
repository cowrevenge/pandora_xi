/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d2e0 */
#define XI_TYPED
#include "CIwConfirm_CIwConfirm_OnKeyDown_1023d2e0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t CIwConfirm_CIwConfirm_OnKeyDown(uint32_t pnx_entry, struct o_1023d2e0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_1023d2e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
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
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d2f1;
        case 2:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d302;
        case 3:
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d311;
        case 4:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d31a;
        case 5:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d324;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d33b;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d342;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d353;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d360;
        case 10:
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d369;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1023d385;
        default:
            break;
    }
    if (self->f_30 == 1u)
    {
        eax = in_eax;
        edx = (uint32_t)in_edx;
        goto L_1023d385;
    }
E_1023d2f1:;
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_1023d385;
    }
E_1023d302:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            ;
        case 1:
            ;
        case 6:
            edx = 0u;
            goto L_1023d311;
        case 2:
            edx = 1u;
            goto L_1023d31a;
        case 3:
            ;
        case 4:
            ;
        case 5:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = 2u;
            goto L_1023d385;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023d311:;
E_1023d311:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = edx;
    t18 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)(intptr_t)1u, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return t18;
L_1023d31a:;
E_1023d31a:;
    if (((uint16_t)arg2) != 1u)
    {
        goto L_1023d369;
    }
E_1023d324:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3fu;
        t2 = (uint32_t)(XI_AT(-24) CTkInputCtrl_fn_10123a70(4u, ((((uint32_t)((int16_t)arg1)) - 3u) & 0xffff0000u) | ((uint16_t)arg2), reg_ebx, (*out_edx), 0xa6u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1023d360;
    }
    ecx = t3;
    edx = t4;
E_1023d33b:;
    if (self->f_34 != 0)
    {
        eax = self->f_34;
        goto L_1023d353;
    }
    eax = self->f_34;
E_1023d342:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = XI_CALL_AT(-4, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    self->f_34 = t5;
    *out_edx = t7;
    t8 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t6, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return t8;
L_1023d353:;
E_1023d353:;
    self->f_34 = (uint32_t)((uint32_t)eax - 1u);
    *out_eax = (uint32_t)eax - 1u;
    *out_edx = edx;
    t10 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
L_1023d360:;
E_1023d360:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t12 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_1023d369:;
E_1023d369:;
    t14 = self->f_8;
    self->f_30 = 1u;
    ((struct o_1012f620_v20 *)t14)->f_5d = (uint8_t)1u;
    t15 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->f_14 = t15;
    self->f_34 = 0u;
    *out_eax = t15;
    *out_edx = t14;
    t16 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)(intptr_t)1u, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_1023d385:;
E_1023d385:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_14
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwConfirm_CIwConfirm_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) CIwConfirm_CIwConfirm_OnKeyDown(((a0) == 0x1023d2f1u ? 1u : (a0) == 0x1023d302u ? 2u : (a0) == 0x1023d311u ? 3u : (a0) == 0x1023d31au ? 4u : (a0) == 0x1023d324u ? 5u : (a0) == 0x1023d33bu ? 6u : (a0) == 0x1023d342u ? 7u : (a0) == 0x1023d353u ? 8u : (a0) == 0x1023d360u ? 9u : (a0) == 0x1023d369u ? 10u : (a0) == 0x1023d385u ? 11u : 0u), (struct o_1023d2e0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_1023d2e0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
