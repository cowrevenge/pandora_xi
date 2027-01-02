/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142b80 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_on_key_10142b80.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "SynthFavoriteToggleMenuSubA_on_key_inner_step_10142b50.h"
#include "SynthFavoriteToggleMenuSubA_on_key_shared_step_10141e40.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_mp_invnt_close_101425a0.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t SynthFavoriteToggleMenuSubA_on_key(uint32_t pnx_entry, uintptr_t self, struct o_10142b80_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10142b80_13 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142b8e;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142b95;
        case 3:
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142b9f;
        case 4:
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142ba9;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142bc8;
        case 6:
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142bda;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142be6;
        case 8:
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142bfd;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142c0a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142c1a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142c52;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142c54;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142c62;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142c73;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142ca9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10142cae;
        default:
            break;
    }
    if (((uint32_t)((int16_t)arg2)) == 5u)
    {
        goto L_10142b9f;
    }
E_10142b8e:;
    if (((uint32_t)((int16_t)arg2)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 6u;
        edx = in_edx;
        goto L_10142cae;
    }
E_10142b95:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 6u;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) SetMusicTrackVolume_B((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_10142c73:;
E_10142c73:;
    ((struct o_10142b80_1 *)self)->f_1c = 0u;
    *out_edx = edx;
    (XI_AT(-12) menu_mp_invnt_close((*out_eax), out_edx));
    t31 = (*out_edx);
    t32 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = t31;
    t33 = g_10578204;
    t34 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t32, 1u, t32, (*out_edx), &pnx_callee_eax, out_edx));
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t33, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t37;
    return (t36 & 0xffffff00u) | 1u;
L_10142b9f:;
E_10142b9f:;
    if (((uint16_t)arg3) != 0u)
    {
        goto L_10142bc8;
    }
E_10142ba9:;
    *out_eax = ((((uint32_t)((int16_t)arg2)) - 5u) & 0xffff0000u) | ((uint16_t)arg3);
    *out_edx = in_edx;
    t3 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t4 = (*out_edx);
    *out_ebx = self;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10371554), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_10142bc8:;
E_10142bc8:;
    if (arg1->f_38 == 0)
    {
        eax = (uintptr_t)arg1;
        ecx = (uint32_t)((int16_t)arg3);
        edx = arg1->f_38;
        goto L_10142ca9;
    }
    edx = arg1->f_38;
E_10142bda:;
    if (((int16_t)arg3) >= ((int16_t)arg1->f_20))
    {
        eax = (uint32_t)((int16_t)arg1->f_20);
        ecx = (uint32_t)((int16_t)arg3);
        goto L_10142ca9;
    }
E_10142be6:;
    if (((uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u)) == 0u)
    {
        eax = (((uint32_t)((int16_t)arg3)) * 8u) - ((uint32_t)((int16_t)arg3));
        ecx = ((uint32_t)((int16_t)arg3)) * 0x15u;
        goto L_10142ca9;
    }
    esi = (uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u);
E_10142bfd:;
    *out_eax = (((uint32_t)((int16_t)arg3)) * 8u) - ((uint32_t)((int16_t)arg3));
    *out_ecx = ((uint32_t)((int16_t)arg3)) * 0x15u;
    *out_edx = edx;
    t7 = zone_is_monstrosity_lobby();
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
        goto L_10142ca9;
    }
    ecx = (uintptr_t)t8;
    edx = t9;
E_10142c0a:;
    t10 = ((struct o_10142b80_v205 *)esi)->f_48;
    *out_eax = t10;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t11 = (XI_AT(-16) SynthFavoriteToggleMenuSubA_on_key_inner_step(t10));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        zf = t11 == 0u;
        sf = ((int32_t)t11) < 0;
        goto L_10142c52;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
E_10142c1a:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = ((struct o_10142b80_v205 *)esi)->f_48;
    t18 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2c5u, (*out_edx), 0xeu, 0x2c5u, &pnx_callee_eax, out_ecx, out_edx);
    t19 = (*out_edx);
    *out_ebx = self;
    *out_edx = t19;
    t20 = (uint32_t)(XI_AT(-40) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10142cc0, t17, t18, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, in_sf, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    return (t20 & 0xffffff00u) | 1u;
L_10142c52:;
E_10142c52:;
    if (zf || sf)
    {
        goto L_10142ca9;
    }
E_10142c54:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t22 = ((struct o_10142b80_v261 *)esi)->f_48;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == t22)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_10142ca9;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
E_10142c62:;
    *out_eax = eax;
    t26 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t27 = (*out_ecx);
    t28 = ((struct o_10142b80_v205 *)esi)->f_48;
    *out_edx = t28;
    t29 = SynthFavoriteToggleMenuSubA_on_key_shared_step(t28);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    goto L_10142c73;
L_10142ca9:;
E_10142ca9:;
    *out_eax = eax;
    *out_edx = edx;
    t38 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
L_10142cae:;
E_10142cae:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_on_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a14) SynthFavoriteToggleMenuSubA_on_key(((a0) == 0x10142b8eu ? 1u : (a0) == 0x10142b95u ? 2u : (a0) == 0x10142b9fu ? 3u : (a0) == 0x10142ba9u ? 4u : (a0) == 0x10142bc8u ? 5u : (a0) == 0x10142bdau ? 6u : (a0) == 0x10142be6u ? 7u : (a0) == 0x10142bfdu ? 8u : (a0) == 0x10142c0au ? 9u : (a0) == 0x10142c1au ? 10u : (a0) == 0x10142c52u ? 11u : (a0) == 0x10142c54u ? 12u : (a0) == 0x10142c62u ? 13u : (a0) == 0x10142c73u ? 14u : (a0) == 0x10142ca9u ? 15u : (a0) == 0x10142caeu ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10142b80_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (struct o_10142b80_13 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
