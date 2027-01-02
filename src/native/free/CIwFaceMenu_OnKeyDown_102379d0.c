/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102379d0 */
#define XI_TYPED
#include "CIwFaceMenu_OnKeyDown_102379d0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "StDancer_SetHead_10251710.h"

void CIwFaceMenu_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10237730_v133 *t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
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
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102379e1;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102379ec;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102379f8;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a00;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a05;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a0b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a17;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a20;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a35;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a39;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a5d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a62;
        case 13:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a72;
        case 14:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a7d;
        case 15:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a93;
        case 16:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237a9e;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237aa4;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237aab;
        case 19:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237aba;
        case 20:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237acd;
        case 21:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10237ad8;
        default:
            break;
    }
    if (((struct o_102379d0_1 *)self)->f_1c == 1u)
    {
        goto L_10237acd;
    }
E_102379e1:;
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
        edx = in_edx;
        goto L_10237a35;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
E_102379ec:;
    t1 = g_10237af4[(int32_t)((uint32_t)eax)];
    edx = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)arg_0x8);
    switch (t1 - 0)
    {
        case 0x102379f8u:
            goto L_102379f8;
        case 0x10237a05u:
            goto L_10237a05;
        case 0x10237a35u:
            goto L_10237a35;
        case 0x10237a72u:
            goto L_10237a72;
        case 0x10237a93u:
            goto L_10237a93;
        case 0x10237abau:
            goto L_10237aba;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_102379f8:;
E_102379f8:;
    if (((int16_t)edx) < 9)
    {
        goto L_10237a05;
    }
    eax = (uint32_t)((int16_t)edx);
E_10237a00:;
    if (((int32_t)eax) <= 10)
    {
        goto L_10237a35;
    }
L_10237a05:;
E_10237a05:;
    if (((int16_t)edx) < 9)
    {
    E_10237a0b:;
        t8 = ((uint32_t)((int16_t)edx)) - 1u;
        ((struct o_102379d0_1 *)self)->f_14_4 = t8;
        (XI_AT(-8) CTkMouse_fn_10037b30((void *)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    }
E_10237a17:;
    if (g_10456aa4 != 0)
    {
        goto L_10237a39;
    }
    eax = g_10456aa4;
E_10237a20:;
    t9 = (*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14;
    *out_eax = eax;
    t10 = (XI_AT(-12) StDancer_SetHead((struct o_10251710_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t9, reg_ebx, reg_edi, t9, (uint32_t)(*out_esi)));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10237a35:;
E_10237a35:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10237a39:;
E_10237a39:;
    if (((int32_t)((uint32_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14 & 0x80000007u)) >= 0)
    {
        eax = (uint32_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14 & 0x80000007u;
        ecx = (uint32_t)((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14 + ((uint32_t)(*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14 * 8u);
    }
    else
    {
        eax = (uint32_t)(*((struct o_10164b80_v44 **)&g_10668c78.a_0[0].p_33c))->f_14 & 0x80000007u;
        ecx = (uint32_t)((struct o_10164b80_v28 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_334)))->f_14 + ((uint32_t)(*((struct o_10164b80_v51 **)&g_10668c78.a_0[0].p_340))->f_14 * 8u);
    E_10237a5d:;
        eax = ((((uint32_t)eax) - 1u) | 0xfffffff8u) + 1u;
    }
E_10237a62:;
    t12 = ((uint32_t)eax) + ((uint32_t)ecx * 8u);
    t13 = *((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360);
    t13->a_0[0].f_1c_4 = t12;
    *out_esi = in_esi;
    *out_edx = (uintptr_t)t13;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_10237a72:;
E_10237a72:;
    if (((uint16_t)arg_0x8) != 9u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg_0x8);
        goto L_10237a9e;
    }
E_10237a7d:;
    t4 = ((struct o_102379d0_1 *)self)->f_0;
    arg_0x8 = 9u;
    arg_0x4 = 4u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x17u, (uintptr_t)t4, (uintptr_t)self, (uintptr_t)edx, 2u, (uintptr_t)((uint32_t)arg_0x4), (uintptr_t)arg_0x8);
        return;
    }
L_10237a93:;
E_10237a93:;
    if (((uint16_t)arg_0x8) == 9u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg_0x8);
        goto L_10237aab;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg_0x8);
L_10237a9e:;
E_10237a9e:;
    if (((uint16_t)eax) != 0xau)
    {
    E_10237aa4:;
        t5 = ((uint32_t)((int16_t)eax)) - 1u;
        ((struct o_102379d0_1 *)self)->f_14_4 = t5;
        edx = t5;
    }
L_10237aab:;
E_10237aab:;
    ((struct o_102379d0_1 *)self)->f_18 = 1u;
    ((struct o_102379d0_1 *)self)->f_1c = 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    {
        *out_eax = t6;
        return;
    }
L_10237aba:;
E_10237aba:;
    ((struct o_102379d0_1 *)self)->f_18 = 0xffffffffu;
    ((struct o_102379d0_1 *)self)->f_1c = 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t2 = (XI_AT(-8) SetMusicTrackVolume_B((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    {
        *out_eax = t2;
        return;
    }
L_10237acd:;
E_10237acd:;
    if (((struct o_102379d0_1 *)self)->f_8 == 0)
    {
        eax = ((struct o_102379d0_1 *)self)->f_8;
        edx = in_edx;
        goto L_10237a35;
    }
    eax = ((struct o_102379d0_1 *)self)->f_8;
E_10237ad8:;
    t14 = ((struct o_102379d0_1 *)self)->f_14_2;
    arg_0x8 = 0u;
    t15 = ((uint32_t)self & 0xffff0000u) | ((uint16_t)(t14 + 1u));
    arg_0x4 = t15;
    *out_esi = in_esi;
    {
        *out_eax = (XI_AT(0) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)eax, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), arg_0x4, arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        return;
    }
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwFaceMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) CIwFaceMenu_OnKeyDown(((a0) == 0x102379e1u ? 1u : (a0) == 0x102379ecu ? 2u : (a0) == 0x102379f8u ? 3u : (a0) == 0x10237a00u ? 4u : (a0) == 0x10237a05u ? 5u : (a0) == 0x10237a0bu ? 6u : (a0) == 0x10237a17u ? 7u : (a0) == 0x10237a20u ? 8u : (a0) == 0x10237a35u ? 9u : (a0) == 0x10237a39u ? 10u : (a0) == 0x10237a5du ? 11u : (a0) == 0x10237a62u ? 12u : (a0) == 0x10237a72u ? 13u : (a0) == 0x10237a7du ? 14u : (a0) == 0x10237a93u ? 15u : (a0) == 0x10237a9eu ? 16u : (a0) == 0x10237aa4u ? 17u : (a0) == 0x10237aabu ? 18u : (a0) == 0x10237abau ? 19u : (a0) == 0x10237acdu ? 20u : (a0) == 0x10237ad8u ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
