/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10237730 */
#define XI_TYPED
#include "CIwRaceMenu_OnKeyDown_10237730.h"
#include "CIwRaceMenu_DispRace_102375a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "StAvatar_SetStateTeardown_102516d0.h"

uintptr_t CIwRaceMenu_OnKeyDown(uint32_t pnx_entry, struct o_10237730_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_10237730_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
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
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10237730_v133 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237742;
        case 2:
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237756;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023775d;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237765;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023776e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237774;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237784;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237791;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023779a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102377c3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102377e7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102377ec;
        case 13:
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237802;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237808;
        case 15:
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023781e;
        case 16:
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237824;
        case 17:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023782a;
        case 18:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237831;
        case 19:
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237847;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237856;
        case 21:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237861;
        case 22:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237868;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10237876;
        default:
            break;
    }
    if (self->f_20 == 1u)
    {
        goto L_10237861;
    }
E_10237742:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_10237856;
    }
E_10237756:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 8:
            goto L_1023775d;
        case 0:
            ;
        case 1:
            goto L_1023776e;
        case 4:
            goto L_10237802;
        case 2:
            goto L_1023781e;
        case 3:
            ;
        case 5:
            goto L_10237847;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_10237856;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023775d:;
E_1023775d:;
    if (((int16_t)arg2) < 9)
    {
        goto L_1023776e;
    }
E_10237765:;
    if (((int16_t)arg2) <= 10)
    {
        eax = (uint32_t)((int16_t)arg2);
        edx = in_edx;
        goto L_10237876;
    }
L_1023776e:;
E_1023776e:;
    if (((int16_t)arg2) < 9)
    {
    E_10237774:;
        t10 = ((uint32_t)((int16_t)arg2)) - 1u;
        t11 = self->f_1c;
        self->f_14_4 = t10;
        if (t11 != (uint32_t)((int16_t)arg2))
        {
            ecx = t10;
            edx = t11;
        E_10237784:;
            *out_eax = (uint32_t)((int16_t)arg2);
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t12 = ((XI_AT(-16) CIwRaceMenu_DispRace((struct o_102375a0_0 *)self, ecx, reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
            }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            (XI_AT(-12) CTkMouse_fn_10037b30((void *)t13, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        }
    }
E_10237791:;
    if (g_10456aa4 != 0)
    {
        goto L_102377c3;
    }
E_1023779a:;
    t15 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14;
    t16 = ((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14;
    *out_eax = t16;
    *out_edx = *((uintptr_t *)&g_10668c78.a_0[0].p_334);
    t17 = *((uintptr_t *)&g_10668c78.a_0[0].p_334);
    t18 = ((XI_AT(-20) StAvatar_SetStateTeardown((struct o_102516d0_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t16, t15, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    self->f_1c = (uint32_t)((uint32_t)((int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return t18;
L_102377c3:;
E_102377c3:;
    if (((int32_t)((uint32_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14 & 0x80000007u)) >= 0)
    {
        ecx = (uint32_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14 & 0x80000007u;
        edx = (uint32_t)((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14 + ((uint32_t)(*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14 * 8u);
    }
    else
    {
        ecx = (uint32_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14 & 0x80000007u;
        edx = (uint32_t)((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14 + ((uint32_t)(*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14 * 8u);
    E_102377e7:;
        ecx = (((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u;
    }
E_102377ec:;
    t20 = (uint32_t)ecx + ((uint32_t)edx * 8u);
    t21 = *((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360);
    t21->a_0[0].f_1c_4 = t20;
    self->f_1c = (uint32_t)((uint32_t)((int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return (uintptr_t)t21;
L_10237802:;
E_10237802:;
    if (((uint16_t)arg2) != 9u)
    {
        goto L_10237824;
    }
E_10237808:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = (uintptr_t)self->f_0;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)9u);
    t6 = (*out_edx);
    self->f_1c = (uint32_t)((uint32_t)((int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    return t5;
L_1023781e:;
E_1023781e:;
    if (((uint16_t)arg2) == 9u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_10237831;
    }
L_10237824:;
E_10237824:;
    if (((uint16_t)arg2) == 0xau)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
    }
    else
    {
    E_1023782a:;
        t7 = ((uint32_t)((int16_t)arg2)) - 1u;
        self->f_14_4 = t7;
        eax = t7;
    }
L_10237831:;
E_10237831:;
    self->f_18 = 1u;
    self->f_20 = 1u;
    *out_eax = eax;
    *out_edx = in_edx;
    t8 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)(intptr_t)1u, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    self->f_1c = (uint32_t)((uint32_t)((int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_10237847:;
E_10237847:;
    self->f_18 = 0xffffffffu;
    self->f_20 = 1u;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t2 = (XI_AT(-12) SetMusicTrackVolume_B((void **)(intptr_t)1u, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10237856:;
E_10237856:;
    self->f_1c = (uint32_t)((uint32_t)((int16_t)arg2));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10237861:;
E_10237861:;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_8;
    E_10237868:;
        t22 = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)(self->f_14_2 + 1u));
        *out_edx = t22;
        t23 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, in_eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), t22, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
L_10237876:;
E_10237876:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwRaceMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a18) CIwRaceMenu_OnKeyDown(((a0) == 0x10237742u ? 1u : (a0) == 0x10237756u ? 2u : (a0) == 0x1023775du ? 3u : (a0) == 0x10237765u ? 4u : (a0) == 0x1023776eu ? 5u : (a0) == 0x10237774u ? 6u : (a0) == 0x10237784u ? 7u : (a0) == 0x10237791u ? 8u : (a0) == 0x1023779au ? 9u : (a0) == 0x102377c3u ? 10u : (a0) == 0x102377e7u ? 11u : (a0) == 0x102377ecu ? 12u : (a0) == 0x10237802u ? 13u : (a0) == 0x10237808u ? 14u : (a0) == 0x1023781eu ? 15u : (a0) == 0x10237824u ? 16u : (a0) == 0x1023782au ? 17u : (a0) == 0x10237831u ? 18u : (a0) == 0x10237847u ? 19u : (a0) == 0x10237856u ? 20u : (a0) == 0x10237861u ? 21u : (a0) == 0x10237868u ? 22u : (a0) == 0x10237876u ? 23u : 0u), (struct o_10237730_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (struct o_10237730_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
