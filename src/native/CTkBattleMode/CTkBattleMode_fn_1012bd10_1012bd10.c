/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012bd10 */
#define XI_TYPED
#include "CTkBattleMode_fn_1012bd10_1012bd10.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkMyroom_fn_10123e80_10123e80.h"

uintptr_t CTkBattleMode_fn_1012bd10(uint32_t pnx_entry, struct o_1012bd10_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1012bd10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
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
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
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
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd22;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd29;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd35;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd39;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd44;
        case 6:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd50;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd5c;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd64;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd76;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd85;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bd8d;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bda9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bdb8;
        case 14:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bdce;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bddc;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bde8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012bded;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012be01;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012be0b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012be18;
        case 21:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012be2f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012be39;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1012be39;
    }
E_1012bd22:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 8:
            goto L_1012bd29;
        case 0:
            goto L_1012bd44;
        case 1:
            goto L_1012bd64;
        case 2:
            goto L_1012bd8d;
        case 4:
            goto L_1012bdb8;
        case 5:
            goto L_1012bdce;
        case 6:
            goto L_1012be2f;
        case 3:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_1012be39;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012bd29:;
E_1012bd29:;
    if (((int16_t)self->f_53) < ((int16_t)arg2))
    {
        eax = self->f_53;
    }
    else
    {
        eax = self->f_53;
    E_1012bd35:;
        self->f_52 = (uint8_t)1u;
    }
E_1012bd39:;
    self->f_60 = 0x42700000u;
    *out_esi = in_esi;
    return eax;
L_1012bd44:;
E_1012bd44:;
    if (((int16_t)self->f_53) >= ((int16_t)arg2))
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
    }
    else
    {
    E_1012bd50:;
        *out_edx = in_edx;
        t25 = (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, ((uint32_t)((int16_t)arg1)) - 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
E_1012bd5c:;
    self->f_52 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_1012bd64:;
E_1012bd64:;
    t21 = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | self->f_53;
    if (((int16_t)((uint8_t)t21)) >= ((int16_t)arg2))
    {
        eax = t21;
        edx = (uint8_t)t21;
    }
    else
    {
        eax = t21;
        edx = (uint8_t)t21;
    E_1012bd76:;
        t22 = ((uint32_t)eax & 0xffff0000u) | ((uint8_t)eax);
        *out_edx = edx;
        t23 = (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, t22, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), t22, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
E_1012bd85:;
    self->f_52 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_1012bd8d:;
E_1012bd8d:;
    if (((struct o_1036f248 *)&g_1036f240.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)arg2))]))].f_0 == 0u)
    {
        eax = ((struct o_1036f248 *)&g_1036f240.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)arg2))]))].f_0;
        edx = ((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)arg2))])) * 3u;
        goto L_1012be39;
    }
    eax = ((struct o_1036f248 *)&g_1036f240.a_0[0].p_8)->a_0[(int32_t)((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)arg2))]))].f_0;
    edx = ((uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)arg2))])) * 3u;
E_1012bda9:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = XI_CALL_AT(-4, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)((int16_t)arg2)), (uintptr_t)0u, 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    self->f_52 = (uint8_t)1u;
    *out_edx = t18;
    t19 = YkMyroom_fn_10123e80((*out_eax));
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t20;
    return t19;
L_1012bdb8:;
E_1012bdb8:;
    t13 = (uint32_t)((int16_t)self->a_1a[(int32_t)((uint32_t)((int16_t)arg2))]);
    t14 = XI_CALL_AT(-4, (uintptr_t)c_1012b880, 0x7u, (uintptr_t)((uint32_t)((int16_t)arg2)), (uintptr_t)(*out_ecx), (uintptr_t)in_edx, 1u, (uintptr_t)t13);
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t15;
    return t14;
L_1012bdce:;
E_1012bdce:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t4 = (XI_AT(-8) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        goto L_1012bded;
    }
    eax = t4;
    edx = t5;
E_1012bddc:;
    if (((struct o_1012bd10_17 *)eax)->f_70->f_170 == 1u)
    {
        ecx = ((struct o_1012bd10_17 *)eax)->f_70->f_170 - 1u;
        goto L_1012be01;
    }
    ecx = ((struct o_1012bd10_17 *)eax)->f_70->f_170 - 1u;
E_1012bde8:;
    *out_eax = eax;
    t6 = (XI_AT(-8) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t6;
L_1012bded:;
E_1012bded:;
    t10 = self->f_8;
    *out_edx = t10;
    t11 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t10, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return t11;
L_1012be01:;
E_1012be01:;
    if ((*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1))) == 0u)
    {
        goto L_1012be18;
    }
E_1012be0b:;
    *out_edx = edx;
    t7 = XI_CALL_AT(-4, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)0u);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return t7;
L_1012be18:;
E_1012be18:;
    t9 = g_1062193c;
    ((struct o_1012bd10_v218 *)t9)->f_59 = (uint8_t)1u;
    ((struct o_10129b40_v3 *)g_10621940)->f_59 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edx = edx;
    return t9;
L_1012be2f:;
E_1012be2f:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-8) CTkMenuMng_RequestOpenMainMenu(0u, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_zf, &pnx_callee_eax, out_edx));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1012be39:;
E_1012be39:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkBattleMode_fn_1012bd10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkBattleMode_fn_1012bd10(((a0) == 0x1012bd22u ? 1u : (a0) == 0x1012bd29u ? 2u : (a0) == 0x1012bd35u ? 3u : (a0) == 0x1012bd39u ? 4u : (a0) == 0x1012bd44u ? 5u : (a0) == 0x1012bd50u ? 6u : (a0) == 0x1012bd5cu ? 7u : (a0) == 0x1012bd64u ? 8u : (a0) == 0x1012bd76u ? 9u : (a0) == 0x1012bd85u ? 10u : (a0) == 0x1012bd8du ? 11u : (a0) == 0x1012bda9u ? 12u : (a0) == 0x1012bdb8u ? 13u : (a0) == 0x1012bdceu ? 14u : (a0) == 0x1012bddcu ? 15u : (a0) == 0x1012bde8u ? 16u : (a0) == 0x1012bdedu ? 17u : (a0) == 0x1012be01u ? 18u : (a0) == 0x1012be0bu ? 19u : (a0) == 0x1012be18u ? 20u : (a0) == 0x1012be2fu ? 21u : (a0) == 0x1012be39u ? 22u : 0u), (struct o_1012bd10_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_1012bd10_1 *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
