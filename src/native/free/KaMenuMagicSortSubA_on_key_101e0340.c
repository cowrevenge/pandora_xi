/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0340 */
#define XI_TYPED
#include "KaMenuMagicSortSubA_on_key_101e0340.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101df160.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "blu_equip_set_spells_100fcf80.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t KaMenuMagicSortSubA_on_key(uint32_t pnx_entry, struct o_101e0340_1 *self, struct o_10142b80_2 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_101e0340_1 *machine_edi, struct o_101e0340_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_101e0340_14 *t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_101e0340_14 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0352;
        case 2:
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0355;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e035e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0369;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0379;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0395;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e03a5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e03a9;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e03b5;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e03bd;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e03e6;
        case 12:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e03f6;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e03fe;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0411;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e041d;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0425;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e045f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0464;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e048f;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0493;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e049f;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e04af;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e04bb;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e04c7;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e04ce;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e04d6;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e04e9;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e04ee;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e04f0;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0525;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e052c;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e053e;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101e0558;
        default:
            break;
    }
    if (((uint32_t)((int16_t)arg2)) == 5u)
    {
        goto L_101e03e6;
    }
E_101e0352:;
    if (((uint32_t)((int16_t)arg2)) == 6u)
    {
        goto L_101e0395;
    }
E_101e0355:;
    if ((((uint32_t)((int16_t)arg2)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 8u;
        edx = in_edx;
        goto L_101e0558;
    }
E_101e035e:;
    if (((int32_t)self->f_10) >= 0)
    {
        eax = self->f_10;
        edx = in_edx;
        goto L_101e0558;
    }
E_101e0369:;
    if (((int32_t)((struct o_101d1e90_v306 *)g_1066349c)->f_50) >= 0)
    {
        eax = g_1066349c;
        edx = in_edx;
        goto L_101e0558;
    }
    eax = g_1066349c;
E_101e0379:;
    t1 = ((struct o_1000f790_v123 *)eax)->f_8;
    *out_eax = t1;
    t2 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t3 = ((struct o_101e0340_14 *)(*out_ecx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-12) YmSePlayWindowSelect((void **)t3, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_101e0395:;
E_101e0395:;
    if (((int32_t)self->f_10) >= 0)
    {
        eax = ((struct o_101d1e90_v306 *)g_1066349c)->f_50;
        ecx = g_1066349c;
        goto L_101e03b5;
    }
    eax = ((struct o_101d1e90_v306 *)g_1066349c)->f_50;
    ecx = g_1066349c;
E_101e03a5:;
    if (((int32_t)eax) >= 0)
    {
        goto L_101e03bd;
    }
E_101e03a9:;
    *out_eax = eax;
    *out_edx = in_edx;
    t7 = (XI_AT(-12) KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((struct o_1000f790_v123 *)((struct x_CTkMyRoom2 *)ecx), out_edx));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_101e03b5:;
E_101e03b5:;
    if (((int32_t)eax) < 0)
    {
        edx = in_edx;
        goto L_101e0558;
    }
L_101e03bd:;
E_101e03bd:;
    ((struct o_101e0340_v180 *)ecx)->f_50 = 0xffffffffu;
    t9 = ((struct o_101d1e90_v306 *)g_1066349c)->f_8;
    *out_eax = eax;
    t10 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t9, 0u, t9, out_edx);
    t11 = (uintptr_t)((struct o_101e0340_14 *)(*out_ecx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-12) SetMusicTrackVolume_B((void **)t11, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_101e03e6:;
E_101e03e6:;
    if (arg1->f_38 == 0)
    {
        eax = (uintptr_t)arg1;
        ecx = (uint32_t)((int16_t)arg3);
        edx = arg1->f_38;
        goto L_101e0411;
    }
    edx = arg1->f_38;
E_101e03f6:;
    if (((int16_t)arg3) >= ((int16_t)arg1->f_20))
    {
        eax = (uint32_t)((int16_t)arg1->f_20);
        ecx = (uint32_t)((int16_t)arg3);
        goto L_101e0411;
    }
E_101e03fe:;
    if (((uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u)) != 0u)
    {
        esi = (uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u);
        goto L_101e041d;
    }
    eax = (((uint32_t)((int16_t)arg3)) * 8u) - ((uint32_t)((int16_t)arg3));
    ecx = ((uint32_t)((int16_t)arg3)) * 0x15u;
L_101e0411:;
E_101e0411:;
    *out_eax = eax;
    *out_edx = edx;
    t48 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t49 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t49;
    return ((uint32_t)t48 & 0xffffff00u) | 1u;
L_101e041d:;
E_101e041d:;
    if (((struct o_101e0340_v226 *)esi)->f_48 != 0xfffffffeu)
    {
        eax = ((struct o_101e0340_v226 *)esi)->f_48;
        goto L_101e045f;
    }
    eax = ((struct o_101e0340_v226 *)esi)->f_48;
E_101e0425:;
    *out_eax = eax;
    t15 = StringPageDestroyAll((void *)((struct o_101e0340_14 *)(*out_ecx)), 0xe4u, (*out_edx), 9u, 0xe4u, &pnx_callee_eax, out_ecx, out_edx);
    t16 = self->f_1c;
    *out_edx = t16;
    t17 = g_10664520;
    t18 = (uint32_t)(XI_AT(-40) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t17, 0u, 0u, 1u, 0u, (uintptr_t)c_101e0560, t16, t15, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t19, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
L_101e045f:;
E_101e045f:;
    if (eax != 0xffffffffu)
    {
        goto L_101e048f;
    }
E_101e0464:;
    t23 = g_106634a8;
    ((struct o_101df020_v46 *)t23)->f_14 = 0u;
    *out_eax = t23;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037f234), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t25, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t28 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t28;
    return ((uint32_t)t27 & 0xffffff00u) | 1u;
L_101e048f:;
E_101e048f:;
    if (eax != 0)
    {
        goto L_101e049f;
    }
E_101e0493:;
    *out_eax = eax;
    *out_edx = edx;
    t29 = (XI_AT(-12) YmSePlayBeep((void **)XI_NARROW((intptr_t)(int32_t)(((uint32_t)((int16_t)arg3)) * 0x15u)), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t30 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t30;
    return ((uint32_t)t29 & 0xffffff00u) | 1u;
L_101e049f:;
E_101e049f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (YkWndItem_get_row_color(((struct o_101e0340_v308 *)esi), 1u, &pnx_callee_eax), pnx_callee_eax);
    }
    t32 = ((struct o_101e0340_14 *)(*out_ecx));
    t33 = (*out_edx);
    if (t31 != 0x80404040u)
    {
        goto L_101e04bb;
    }
    eax = t31;
    ecx = (uintptr_t)t32;
    edx = t33;
E_101e04af:;
    *out_eax = eax;
    *out_edx = edx;
    t34 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return ((uint32_t)t34 & 0xffffff00u) | 1u;
L_101e04bb:;
E_101e04bb:;
    if (((int32_t)((struct o_101d1e90_v306 *)g_1066349c)->f_50) < 0)
    {
        edx = ((struct o_101d1e90_v306 *)g_1066349c)->f_50;
        goto L_101e0525;
    }
    eax = g_1066349c;
    edx = ((struct o_101d1e90_v306 *)g_1066349c)->f_50;
E_101e04c7:;
    if (((struct o_101e0340_v328 *)eax)->f_38 == 0)
    {
        goto L_101e04ee;
    }
    ecx = ((struct o_101e0340_v328 *)eax)->f_38;
E_101e04ce:;
    if (((int32_t)edx) >= ((int16_t)((struct o_101e0340_v331 *)eax)->f_20))
    {
        goto L_101e04ee;
    }
E_101e04d6:;
    if (((uint32_t)ecx + ((uint32_t)edx * 0x54u)) == 0u)
    {
        goto L_101e04ee;
    }
    eax = (uint32_t)ecx + ((uint32_t)edx * 0x54u);
E_101e04e9:;
    eax = ((struct o_101e0340_v336 *)eax)->f_48;
L_101e04f0:;
E_101e04f0:;
    t36 = (((-(((uint8_t)(((uint8_t)eax) - 1u)) - ((uint32_t)((struct o_101e0340_v338 *)esi)->f_48 - 1u))) & 0xffffff00u) | ((uint8_t)(-(((uint8_t)(((uint8_t)eax) - 1u)) != ((uint32_t)((struct o_101e0340_v338 *)esi)->f_48 - 1u))))) & ((uint32_t)((struct o_101e0340_v338 *)esi)->f_48 - 1u);
    t37 = (((uint32_t)((struct o_101e0340_v338 *)esi)->f_48 - 1u) & 0xffffff00u) | self->f_1c;
    *out_esi = (uintptr_t)((struct o_101e0340_v338 *)esi);
    (XI_AT(-28) blu_equip_set_spells(t36, t37, 0x1000u, edx, 0u, (*out_eax), reg_ebx, (*out_edi), (*out_esi), out_ecx));
    t38 = g_1066349c;
    ((struct o_101d1e90_v306 *)t38)->f_50 = 0xffffffffu;
    edx = t38;
L_101e053e:;
E_101e053e:;
    t41 = ((struct o_101d1e90_v306 *)g_1066349c)->f_8;
    *out_eax = g_1066349c;
    t42 = g_1066349c;
    t43 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t41, 0u, edx, out_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_edx = t45;
    t46 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t44, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
L_101e0558:;
E_101e0558:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101e04ee:;
E_101e04ee:;
    eax = 0u;
    goto L_101e04f0;
L_101e0525:;
E_101e0525:;
    if (((int32_t)self->f_10) >= 0)
    {
        eax = self->f_10;
        goto L_101e0558;
    }
E_101e052c:;
    t39 = (uint32_t)((struct o_101e0340_v338 *)esi)->f_48 - 1u;
    self->f_10 = t39;
    t40 = g_1066349c;
    ((struct o_101d1e90_v306 *)t40)->f_54 = t39;
    edx = t40;
    goto L_101e053e;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_on_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a12) KaMenuMagicSortSubA_on_key(((a0) == 0x101e0352u ? 1u : (a0) == 0x101e0355u ? 2u : (a0) == 0x101e035eu ? 3u : (a0) == 0x101e0369u ? 4u : (a0) == 0x101e0379u ? 5u : (a0) == 0x101e0395u ? 6u : (a0) == 0x101e03a5u ? 7u : (a0) == 0x101e03a9u ? 8u : (a0) == 0x101e03b5u ? 9u : (a0) == 0x101e03bdu ? 10u : (a0) == 0x101e03e6u ? 11u : (a0) == 0x101e03f6u ? 12u : (a0) == 0x101e03feu ? 13u : (a0) == 0x101e0411u ? 14u : (a0) == 0x101e041du ? 15u : (a0) == 0x101e0425u ? 16u : (a0) == 0x101e045fu ? 17u : (a0) == 0x101e0464u ? 18u : (a0) == 0x101e048fu ? 19u : (a0) == 0x101e0493u ? 20u : (a0) == 0x101e049fu ? 21u : (a0) == 0x101e04afu ? 22u : (a0) == 0x101e04bbu ? 23u : (a0) == 0x101e04c7u ? 24u : (a0) == 0x101e04ceu ? 25u : (a0) == 0x101e04d6u ? 26u : (a0) == 0x101e04e9u ? 27u : (a0) == 0x101e04eeu ? 28u : (a0) == 0x101e04f0u ? 29u : (a0) == 0x101e0525u ? 30u : (a0) == 0x101e052cu ? 31u : (a0) == 0x101e053eu ? 32u : (a0) == 0x101e0558u ? 33u : 0u), (struct o_101e0340_1 *)(uintptr_t)(a1), (struct o_10142b80_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_101e0340_1 *)(uintptr_t)(a10), (struct o_101e0340_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
