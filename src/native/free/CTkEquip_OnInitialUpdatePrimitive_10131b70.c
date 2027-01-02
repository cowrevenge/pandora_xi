/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131b70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkEquip_OnInitialUpdatePrimitive_10131b70.h"
#include "CTkEquip_OnInitialUpdatePrimitive_shared_step_10131df0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkEquip_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_10131b70_1 *self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10131b70_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_40;
    uint32_t l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_102e5039_v51 l_18;
    struct o_102e5039_v51 l_14;
    struct o_102e5039_v51 l_c;
    struct o_102e5039_v51 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10131b70_v192 *t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t *t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            *out_esi = l_28.f_0;
            goto E_10131b87;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            *out_esi = l_28.f_0;
            goto E_10131b92;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10131bd1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10131be9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10131bf1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10131c1e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10131c95;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10131cd1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10131d37;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10131d48;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10131d4f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10131da1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10131da9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10131dad;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10131dd0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_10131dea;
        default:
            break;
    }
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_20.f_0 = (uintptr_t)self;
    if (self->a_0[0].f_1a_2 != 0u)
    {
        eax = (uint32_t)in_eax;
        ecx = (uintptr_t)self;
        edx = (uint32_t)in_edx;
        ebx = (uint32_t)in_ebx;
        esi = (uintptr_t)self;
        edi = in_edi;
        loc_24 = in_ebp;
        loc_28 = in_esi;
    }
    else
    {
    E_10131b87:;
        if (self->a_0[0].f_8 == 0)
        {
            eax = in_eax;
            ecx = self->a_0[0].f_8;
            edx = in_edx;
            ebx = in_ebx;
            esi = (uintptr_t)self;
            edi = in_edi;
            loc_24 = in_ebp;
            loc_28 = in_esi;
        }
        else
        {
            ecx = self->a_0[0].f_8;
        E_10131b92:;
            l_2c.f_0 = in_ebx;
            l_30.f_0 = in_edi;
            l_34.f_0 = (uintptr_t)(&l_18);
            l_18.f_0_2 = (uint16_t)0u;
            ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
            l_14.f_0_2 = (uint16_t)0u;
            ((struct o_102e5039_v51 *)((unsigned char *)&l_14.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
            *out_edx = in_edx;
            (XI_AT(-56) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10131b70_v120 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            t3 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0));
            t4 = l_18.f_0_2;
            t5 = ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2;
            self->f_80_2 = (uint16_t)((uint16_t)t4);
            self->f_82_2 = (uint16_t)((uint16_t)t5);
            if (t3 == 0)
            {
                ecx = ((uint32_t)t1 & 0xffff0000u) | t4;
                edx = ((uint32_t)t2 & 0xffff0000u) | t5;
            E_10131be9:;
                self->f_7c_2 = (uint16_t)((uint16_t)ecx);
                self->f_7e_2 = (uint16_t)((uint16_t)edx);
            }
            else
            {
                eax = t3;
                ecx = ((uint32_t)t1 & 0xffff0000u) | t4;
                edx = ((uint32_t)t2 & 0xffff0000u) | t5;
            E_10131bd1:;
                self->f_7c_2 = (uint16_t)((uint16_t)(((uint16_t)ecx) + ((struct o_100669d0_v1445 *)eax)->f_4));
                self->f_7e_2 = (uint16_t)((uint16_t)(((uint16_t)edx) + ((struct o_100669d0_v1445 *)eax)->f_6));
            }
        E_10131bf1:;
            t6 = ((struct o_102e5039_v51 *)((unsigned char *)&l_14.f_0_4 + 2))->f_0_4;
            t7 = ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4;
            t8 = l_14.f_0_4;
            t9 = l_18.f_0_4;
            self->f_84_2 = (uint16_t)((uint16_t)(t8 - t9));
            self->f_86_2 = (uint16_t)((uint16_t)(t6 - t7));
            edx = t8 - t9;
            ebp = 0u;
            esi = (uintptr_t)(&self->p_96);
            edi = (uintptr_t)(&g_1036f75e);
        L_10131c1e:;
        E_10131c1e:;
            l_34.f_0 = 0u;
            l_38.f_0 = 0u;
            t10 = (uint32_t)l_20.f_0 + 0x78u;
            ((struct o_n23163 *)((unsigned char *)((struct o_10131b70_v150 *)esi) - XI_BY(14, 18)))->f_0 = (struct o_10131df0_v2 *)t10;
            *out_esi = (uintptr_t)((struct o_10131b70_v150 *)esi);
            *out_edi = (uintptr_t)((uint16_t *)edi);
            *out_eax = t10;
            t11 = CTkEquip_OnInitialUpdatePrimitive_shared_step((struct o_10131df0_0 *)(((struct o_n23163 *)((unsigned char *)((struct o_10131b70_v150 *)esi) - XI_BY(14, 18)))), 0u, 0u);
            t12 = (*out_edx);
            t13 = ((uint32_t)t12 & 0xffff0000u) | ((uint16_t *)edi)[-2];
            l_34.f_0 = t13;
            t14 = ((uint32_t)t11 & 0xffff0000u) | ((uint16_t *)edi)[-3];
            l_38.f_0 = t14;
            *out_esi = (uintptr_t)((struct o_10131b70_v150 *)esi);
            *out_edi = (uintptr_t)((uint16_t *)edi);
            *out_eax = t14;
            t15 = CTkEquip_OnInitialUpdatePrimitive_shared_step((struct o_10131df0_0 *)(((struct o_n23163 *)((unsigned char *)((struct o_10131b70_v150 *)esi) - XI_BY(14, 18)))), t14, t13);
            t16 = (*out_ecx);
            t17 = ((uint16_t *)edi)[-1];
            t18 = l_20.f_0;
            ((struct o_10131b70_v150 *)esi)->f_0_2 = (uint16_t)(*((uint16_t *)edi));
            *((uint16_t *)((unsigned char *)((struct o_10131b70_v150 *)esi) - 2)) = (uint16_t)((uint16_t)t17);
            ((struct o_10131b70_v150 *)esi)->f_a = (uint16_t)0xff9du;
            ((struct o_10131b70_v150 *)esi)->f_c = (uint16_t)0x270fu;
            ((struct o_10131b70_v150 *)esi)->f_6 = (uint32_t)((uint32_t)t18 + 0x74u);
            ((struct o_10131b70_v150 *)esi)->f_e = (uint8_t)4u;
            ((struct o_10131b70_v150 *)esi)->f_2_4 = 0u;
            ((struct o_10131b70_v150 *)esi)->f_10 = (uint16_t)((uint16_t)(((uint32_t)ebp) * 0x6eu));
            if ((uintptr_t)(((uint16_t *)edi) + (4)) < (uintptr_t)(&g_1036f7ae))
            {
                edx = t18;
                ebp = ((uint32_t)ebp) + 1u;
                esi = (uintptr_t)(&((struct o_10131b70_v150 *)esi)->p_20);
                edi = (uintptr_t)(((uint16_t *)edi) + (4));
                goto L_10131c1e;
            }
            edx = t18;
        E_10131c95:;
            t19 = ((struct o_10131b70_v189 *)edx)->f_8;
            ((struct o_10131b70_v189 *)edx)->f_198 = 2u;
            ((struct o_10131b70_v189 *)edx)->f_1b8 = 2u;
            t19->f_61 = (uint8_t)0u;
            l_c.f_0_2 = (uint16_t)0u;
            ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
            l_8.f_0_2 = (uint16_t)0u;
            ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
            ebx = 0u;
            ebp = (uintptr_t)((struct o_10131b70_v189 *)edx);
            esi = (uintptr_t)(&((struct o_10131b70_v189 *)edx)->p_1d0);
            edi = (uintptr_t)(&((struct o_10131b70_v189 *)edx)->p_3d2);
            edx = (uintptr_t)t19;
        L_10131cd1:;
        E_10131cd1:;
            l_34.f_0 = 1u;
            l_38.f_0 = 1u;
            l_1c.f_0 = (uint32_t)((uint32_t)ebx + 1u);
            l_3c = (uint32_t)((uint32_t)ebx + 1u);
            l_40.f_0 = (uintptr_t)(&l_c);
            *out_ebx = ebx;
            *out_edi = edi;
            (XI_AT(-68) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_10131b70_v201 *)ebp)->f_8, 1u, (uintptr_t)(&l_c), (uint32_t)ebx + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            t20 = l_c.f_0_4;
            ((uint16_t *)edi)[-3] = (uint16_t)((uint16_t)((t20 - l_18.f_0_4) - 2u));
            t21 = ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
            ((uint16_t *)edi)[-2] = (uint16_t)((uint16_t)((t21 - ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4) + 2u));
            t22 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
            ((uint16_t *)edi)[-1] = (uint16_t)((uint16_t)(l_8.f_0_4 - t20));
            *((uint16_t *)edi) = (uint16_t)((uint16_t)(t22 - t21));
            ((struct o_10131b70_v216 *)esi)[-1].f_0_4 = (uintptr_t)(&((struct o_10131b70_v201 *)ebp)->p_78);
            ((struct o_10131b70_v216 *)esi)[1].f_0_2 = (uint16_t)0u;
            ((struct o_10131b70_v216 *)esi)[1].f_2_2 = (uint16_t)0u;
            if (((uintptr_t)(&((struct o_10131b70_v201 *)ebp)->p_78)) == 0)
            {
                eax = (uintptr_t)(&((struct o_10131b70_v201 *)ebp)->p_78);
                ecx = (uintptr_t)((((struct o_10131b70_v216 *)esi) + (-1)));
            E_10131d48:;
                ((struct o_100224d0_v747 *)esi)->f_0 = (uint16_t)0u;
                ((struct o_100224d0_v747 *)esi)->f_2 = (uint16_t)0u;
                edx = 0u;
            }
            else
            {
                eax = (uintptr_t)(&((struct o_10131b70_v201 *)ebp)->p_78);
                ecx = (uintptr_t)((((struct o_10131b70_v216 *)esi) + (-1)));
            E_10131d37:;
                t23 = ((struct o_100669d0_v1445 *)eax)->f_4;
                ((struct o_100224d0_v747 *)esi)->f_0 = (uint16_t)((uint16_t)t23);
                t24 = ((struct o_100669d0_v1445 *)eax)->f_6;
                ((struct o_100224d0_v747 *)esi)->f_2 = (uint16_t)((uint16_t)t24);
                eax = ((uint32_t)eax & 0xffff0000u) | t24;
                edx = t23;
            }
        E_10131d4f:;
            t25 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t *)edi)[-2];
            l_34.f_0 = t25;
            t26 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t *)edi)[-3];
            l_38.f_0 = t26;
            *out_esi = (uintptr_t)((struct o_10131b70_v242 *)esi);
            *out_edi = (uintptr_t)((uint16_t *)edi);
            *out_eax = t26;
            t27 = CTkEquip_OnInitialUpdatePrimitive_shared_step((struct o_10131df0_0 *)((struct o_10131b70_v245 *)ecx), t26, t25);
            t28 = (*out_ecx);
            t29 = (*out_edx);
            t30 = *((uint16_t *)edi);
            t31 = ((uint16_t *)edi)[-1];
            ((struct o_10131b70_v242 *)esi)->f_8 = (uint16_t)((uint16_t)t31);
            ((struct o_10131b70_v242 *)esi)->f_a = (uint16_t)((uint16_t)t30);
            ((struct o_10131b70_v242 *)esi)->f_14 = (uint16_t)0u;
            ((struct o_10131b70_v242 *)esi)->f_16 = (uint16_t)0x13u;
            ((struct o_10131b70_v242 *)esi)->f_1a = (uint16_t)((uint16_t)ebx);
            t32 = l_1c.f_0;
            ((struct o_10131b70_v242 *)esi)->f_18 = (uint8_t)2u;
            ((struct o_10131b70_v242 *)esi)->f_10 = (uintptr_t)(&((struct o_10131b70_v201 *)ebp)->p_74);
            ((struct o_10131b70_v242 *)esi)->f_c = 2u;
            if (((int32_t)t32) < 16)
            {
                edx = t29;
                ebx = t32;
                esi = (uintptr_t)(&((struct o_10131b70_v242 *)esi)->p_20);
                edi = (uintptr_t)(((uint16_t *)edi) + (4));
                goto L_10131cd1;
            }
            eax = (uintptr_t)(&((struct o_10131b70_v201 *)ebp)->p_74);
            ecx = ((uint32_t)t28 & 0xffff0000u) | t31;
            edx = t29;
        E_10131da1:;
            ebx = l_2c.f_0;
            esi = l_20.f_0;
            edi = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
        }
    E_10131da9:;
        ((struct o_10062900_v343 *)esi)->f_1a = (uint16_t)((uint16_t)(((struct o_10062900_v343 *)esi)->f_1a + 1u));
    }
E_10131dad:;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = ecx;
    t33 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t34 = (*out_ecx);
    t35 = ((struct o_10131b70_v282 *)(*t33))->f_6b4;
    t36 = *t33;
    ((struct o_100d6670_v75 *)esi)->f_1c8 = t35;
    if (g_1057847c == 0)
    {
        eax = g_1057847c;
        edx = t36;
        ebp = l_24.f_0;
        esi = l_28.f_0;
    }
    else
    {
        eax = g_1057847c;
        ecx = t34;
        edx = t36;
        ebp = l_24.f_0;
        esi = l_28.f_0;
    E_10131dd0:;
        l_24.f_0 = 2u;
        l_28.f_0 = 0x14u;
        l_2c.f_0 = 0xdu;
        *out_eax = eax;
        *out_edx = edx;
        t37 = StringPageDestroyAll(((void *)(*out_ecx)), 0x14u, (*out_edx), 0xdu, 0x14u, &pnx_callee_eax, out_ecx, out_edx);
        t38 = (*out_edx);
        l_28.f_0 = t37;
        *out_edx = t38;
        t39 = (uint32_t)(XI_AT(-44) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t37, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    }
E_10131dea:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = (uint32_t)ebp;
    *out_edx = edx;
    return eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkEquip_OnInitialUpdatePrimitive(((a0) == 0x10131b87u ? 1u : (a0) == 0x10131b92u ? 2u : (a0) == 0x10131bd1u ? 3u : (a0) == 0x10131be9u ? 4u : (a0) == 0x10131bf1u ? 5u : (a0) == 0x10131c1eu ? 6u : (a0) == 0x10131c95u ? 7u : (a0) == 0x10131cd1u ? 8u : (a0) == 0x10131d37u ? 9u : (a0) == 0x10131d48u ? 10u : (a0) == 0x10131d4fu ? 11u : (a0) == 0x10131da1u ? 12u : (a0) == 0x10131da9u ? 13u : (a0) == 0x10131dadu ? 14u : (a0) == 0x10131dd0u ? 15u : (a0) == 0x10131deau ? 16u : 0u), (struct o_10131b70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_10131b70_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
