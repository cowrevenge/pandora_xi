/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce7a0 */
#define XI_TYPED
#include "YkMyroom_remove_furniture_101ce7a0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "XiActor_Hide_100859d0.h"
#include "YkFurniture_CheckStep_101cda60.h"
#include "YkFurniture_OnMove_101ce360.h"
#include "YkFurniture_TargettingColorAnm_101ce900.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkFurniture_spin_step_101ce6a0.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "gcMyroomBankSet_100f0d40.h"
#include "send_0x0FA_myroom_layout_b_100f0cc0.h"

uint32_t YkMyroom_remove_furniture(uint32_t pnx_entry, struct o_101ce7a0_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_edi, struct o_101ce7a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce7b0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce7dd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce7e1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce7e8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce801;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce805;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce814;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce81b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce832;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce83f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce844;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce853;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce86b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce875;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce87c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce883;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce88a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce88c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce893;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce89c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce8a1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce8aa;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce8b1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce8c5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce8ca;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce8d0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce8d9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ce8e4;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-12) YkFurniture_CheckStep(0u, (struct o_101cda60_1 *)self, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_zf, reg_ebx, (*out_edi), (struct o_101cda60_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (self->a_0[0].f_2c_1 == 0u)
    {
        eax = (t1 & 0xffffff00u) | self->a_0[0].f_2c_1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | self->a_0[0].f_2c_1;
        ecx = t2;
        edx = t3;
    E_101ce7b0:;
        t4 = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_20_1;
        t5 = ((uint32_t)ecx & 0xffffff00u) | self->a_0[0].f_1c_1;
        t6 = ((uint32_t)edx & 0xffffff00u) | self->a_0[0].f_18_1;
        t7 = (t4 & 0xffffff00u) | self->a_0[0].f_14_1;
        t8 = (t5 & 0xffffff00u) | self->a_0[0].f_6_1;
        t9 = (t6 & 0xffff0000u) | self->a_0[0].f_8_2;
        t10 = (t7 & 0xffffff00u) | self->a_0[0].f_5_1;
        t11 = (t8 & 0xffffff00u) | self->a_0[0].f_10_1;
        *out_eax = t10;
        *out_ecx = t11;
        *out_edx = t9;
        t12 = send_0x0FA_myroom_layout_b(t8, t7, t6, t5, t4, t11, t10, t9, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (((uint8_t)t12) == 0u)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
        }
        else
        {
            eax = t12;
            ecx = t13;
            edx = t14;
        E_101ce7dd:;
            self->a_0[0].f_2c_1 = (uint8_t)0u;
        }
    }
E_101ce7e1:;
    if (self->a_0[0].f_2d_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_2d_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_2d_1;
    E_101ce7e8:;
        t15 = ((uint32_t)edx & 0xffff0000u) | self->a_0[0].f_8_2;
        t16 = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_5_1;
        t17 = ((uint32_t)ecx & 0xffffff00u) | self->a_0[0].f_10_1;
        *out_eax = t16;
        *out_edx = t15;
        t18 = gcMyroomBankSet(t17, t16, t15, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t19 = (*out_edx);
        if (((uint8_t)t18) == 0u)
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            eax = t18;
            edx = t19;
        E_101ce801:;
            self->a_0[0].f_2d_1 = (uint8_t)0u;
        }
    }
E_101ce805:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_edx);
    if (((uint8_t)t20) == 0u)
    {
        eax = t20;
        edx = t21;
        goto L_101ce844;
    }
    eax = t20;
    edx = t21;
E_101ce814:;
    if (self->a_0[0].f_30_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_30_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_30_1;
    E_101ce81b:;
        {
            pnx_callee_eax = eax;
            t22 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
        }
        *out_edx = *t22;
        t23 = *t22;
        t24 = XI_CALL_AT(-8, (uintptr_t)((struct o_1009d0f0_v652 *)t23)->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 0u);
        t25 = (*out_edx);
        if (((uint8_t)t24) == 0u)
        {
            eax = t24;
        }
        else
        {
            eax = t24;
            edx = t25;
            edi = (uintptr_t)t22;
        E_101ce832:;
            t26 = ((XI_AT(-16) XiActor_Hide((struct o_100859d0_0 *)edi, 1u, eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            self->a_0[0].f_30_1 = (uint8_t)0u;
            eax = t26;
        }
    }
L_101ce83f:;
E_101ce83f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101ce844:;
E_101ce844:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t27 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)g_106631d4, &pnx_callee_eax), pnx_callee_eax);
    }
    t28 = (*out_edx);
    if (t27 == 0)
    {
        edx = t28;
        goto L_101ce893;
    }
    eax = t27;
    edx = t28;
E_101ce853:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t29 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t30 = (*out_edx);
    *out_edx = t30;
    {
        pnx_callee_eax = t29;
        t31 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)g_106631d4, &pnx_callee_eax), pnx_callee_eax);
    }
    t32 = (*out_edx);
    if (t31 != t29)
    {
        edx = t32;
        goto L_101ce893;
    }
    edx = t32;
E_101ce86b:;
    if ((((uint32_t)((int8_t)self->a_0[0].f_4_1)) - 1u) > 3u)
    {
        goto L_101ce893;
    }
    eax = ((uint32_t)((int8_t)self->a_0[0].f_4_1)) - 1u;
E_101ce875:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            goto L_101ce87c;
        case 2:
            ;
        case 3:
            goto L_101ce883;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101ce87c:;
E_101ce87c:;
    if (self->a_0[0].f_a_2 != 0xeu)
    {
        goto L_101ce88a;
    }
L_101ce883:;
E_101ce883:;
    loc_c = 0x80u;
L_101ce88c:;
E_101ce88c:;
    *out_edx = edx;
    (XI_AT(-16) YkFurniture_TargettingColorAnm((struct o_101ce900_0 *)self, loc_c, eax, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t34 = (*out_edx);
    edx = t34;
L_101ce893:;
E_101ce893:;
    if (((uint32_t)((int8_t)self->a_0[0].f_4_1)) == 2u)
    {
        eax = ((uint32_t)((int8_t)self->a_0[0].f_4_1)) - 2u;
    E_101ce8aa:;
        *out_eax = eax;
        *out_edx = edx;
        t37 = (XI_AT(-12) YkFurniture_OnMove(0u, (uintptr_t)self, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
    }
    else
    {
        eax = ((uint32_t)((int8_t)self->a_0[0].f_4_1)) - 2u;
    E_101ce89c:;
        if (eax != 2u)
        {
            eax = (uint32_t)eax - 2u;
        }
        else
        {
            eax = (uint32_t)eax - 2u;
        E_101ce8a1:;
            *out_edx = edx;
            t35 = (XI_AT(-12) YkFurniture_spin_step((struct o_101ce6a0_0 *)self, eax, (*out_edx), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx, &pnx_callee_esi));
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
        }
    }
E_101ce8b1:;
    t39 = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_5_1;
    t40 = self->a_0[0].f_10_4;
    *out_eax = t39;
    t41 = CTkInspect_fn_100eb490(t40, t39, out_edx);
    if (t41 != 0)
    {
        eax = t41;
        goto L_101ce8ca;
    }
    eax = t41;
E_101ce8c5:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_101ce88a:;
E_101ce88a:;
    loc_c = 0x40u;
    goto L_101ce88c;
L_101ce8ca:;
E_101ce8ca:;
    if ((((struct o_101ce7a0_v328 *)eax)->f_11 & 0x40u) == 0u)
    {
        goto L_101ce8d9;
    }
E_101ce8d0:;
    self->a_0[0].f_2e_1 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101ce8d9:;
E_101ce8d9:;
    if (self->a_0[0].f_2e_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_2e_1;
        goto L_101ce83f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_2e_1;
E_101ce8e4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_remove_furniture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a12) YkMyroom_remove_furniture(((a0) == 0x101ce7b0u ? 1u : (a0) == 0x101ce7ddu ? 2u : (a0) == 0x101ce7e1u ? 3u : (a0) == 0x101ce7e8u ? 4u : (a0) == 0x101ce801u ? 5u : (a0) == 0x101ce805u ? 6u : (a0) == 0x101ce814u ? 7u : (a0) == 0x101ce81bu ? 8u : (a0) == 0x101ce832u ? 9u : (a0) == 0x101ce83fu ? 10u : (a0) == 0x101ce844u ? 11u : (a0) == 0x101ce853u ? 12u : (a0) == 0x101ce86bu ? 13u : (a0) == 0x101ce875u ? 14u : (a0) == 0x101ce87cu ? 15u : (a0) == 0x101ce883u ? 16u : (a0) == 0x101ce88au ? 17u : (a0) == 0x101ce88cu ? 18u : (a0) == 0x101ce893u ? 19u : (a0) == 0x101ce89cu ? 20u : (a0) == 0x101ce8a1u ? 21u : (a0) == 0x101ce8aau ? 22u : (a0) == 0x101ce8b1u ? 23u : (a0) == 0x101ce8c5u ? 24u : (a0) == 0x101ce8cau ? 25u : (a0) == 0x101ce8d0u ? 26u : (a0) == 0x101ce8d9u ? 27u : (a0) == 0x101ce8e4u ? 28u : 0u), (struct o_101ce7a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_101ce7a0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
