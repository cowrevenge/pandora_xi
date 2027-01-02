/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101437e0 */
#define XI_TYPED
#include "menu_mp_OnInitialUpdatePrimitive_101437e0.h"
#include "CTkEquip_OnInitialUpdatePrimitive_shared_step_10131df0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_mp_OnInitialUpdatePrimitive_store_members_helper_10144330.h"
#include "menu_mp_fn_10143cb0_10143cb0.h"

uint32_t menu_mp_OnInitialUpdatePrimitive(struct o_101437e0_0 *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101437e0_v68 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_101437e0_v68 *l_10;
    struct o_102e5039_v51 l_c;
    struct o_102e5039_v51 l_8;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_101437e0_v68 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_100669d0_v1445 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_10 = (struct o_101437e0_v68 *)self;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        ebp = in_ebp;
    }
    else
    {
        ecx = (uintptr_t)self->f_8;
        l_1c.f_0 = in_ebx;
        l_20.f_0 = in_ebp;
        l_24.f_0 = (uintptr_t)(&l_c);
        l_c.f_0_2 = (uint16_t)0u;
        ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        l_8.f_0_2 = (uint16_t)0u;
        ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
        *out_edx = in_edx;
        (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_10131b70_v120 *)ecx), (uintptr_t)(&l_c), esi, (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        t3 = self->f_18;
        t4 = l_c.f_0_2;
        t5 = ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2;
        self->f_20 = (uint16_t)((uint16_t)t4);
        self->f_22 = (uint16_t)((uint16_t)t5);
        if (t3 == 0)
        {
            ecx = ((uint32_t)t1 & 0xffff0000u) | t4;
            edx = ((uint32_t)t2 & 0xffff0000u) | t5;
            self->f_1c = (uint16_t)((uint16_t)((uint32_t)ecx));
            self->f_1e = (uint16_t)((uint16_t)((uint32_t)edx));
        }
        else
        {
            eax = (uintptr_t)t3;
            ecx = ((uint32_t)t1 & 0xffff0000u) | t4;
            edx = ((uint32_t)t2 & 0xffff0000u) | t5;
            self->f_1c = (uint16_t)((uint16_t)(((uint16_t)((uint32_t)ecx)) + ((struct o_100669d0_v1445 *)eax)->f_4));
            self->f_1e = (uint16_t)((uint16_t)(((uint16_t)((uint32_t)edx)) + ((struct o_100669d0_v1445 *)eax)->f_6));
        }
        t6 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
        t7 = ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
        t8 = l_8.f_0_4;
        t9 = l_c.f_0_4;
        self->f_24 = (uint16_t)((uint16_t)(t8 - t9));
        self->f_26 = (uint16_t)((uint16_t)(t6 - t7));
        eax = t6 - t7;
        edx = t8 - t9;
        esi = (uintptr_t)(&self->a_36[0]);
        edi = (uintptr_t)(&g_1037149e);
    L_10143878:;
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        ((struct o_101437e0_v41 *)esi)[-1].f_12 = (struct o_10131df0_v2 *)(&self->f_18);
        *out_esi = (uintptr_t)((struct o_101437e0_v41 *)esi);
        *out_edi = (uintptr_t)((uint16_t *)edi);
        *out_eax = (uint32_t)eax;
        t10 = CTkEquip_OnInitialUpdatePrimitive_shared_step((struct o_10131df0_0 *)(((unsigned char *)((struct o_101437e0_v41 *)esi) - 14)), 0u, 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        t13 = ((uint32_t)t11 & 0xffff0000u) | ((uint16_t *)edi)[-2];
        l_24.f_0 = t13;
        t14 = ((uint32_t)t12 & 0xffff0000u) | ((uint16_t *)edi)[-3];
        l_28.f_0 = t14;
        *out_esi = (uintptr_t)((struct o_101437e0_v41 *)esi);
        *out_edi = (uintptr_t)((uint16_t *)edi);
        t15 = CTkEquip_OnInitialUpdatePrimitive_shared_step((struct o_10131df0_0 *)(((unsigned char *)((struct o_101437e0_v41 *)esi) - 14)), t14, t13);
        t16 = (*out_ecx);
        t17 = ((uint16_t *)edi)[-1];
        t18 = l_10;
        ((struct o_101437e0_v41 *)esi)->f_0_2 = (uint16_t)(*((uint16_t *)edi));
        ((struct o_101437e0_v41 *)esi)[-1].f_1e = (uint16_t)((uint16_t)t17);
        ((struct o_101437e0_v41 *)esi)->f_a = (uint16_t)0xff9du;
        ((struct o_101437e0_v41 *)esi)->f_c = (uint16_t)0x270fu;
        ((struct o_101437e0_v41 *)esi)->f_6 = (uintptr_t)(&t18->p_14);
        ((struct o_101437e0_v41 *)esi)->f_e = (uint8_t)4u;
        ((struct o_101437e0_v41 *)esi)->f_10 = (uint16_t)0u;
        ((struct o_101437e0_v41 *)esi)->f_2_4 = 0u;
        if ((uintptr_t)(((uint16_t *)edi) + (4)) < (uintptr_t)(&g_103714ee))
        {
            eax = 0u;
            edx = (uintptr_t)t18;
            esi = (uintptr_t)((((struct o_101437e0_v41 *)esi) + (1)));
            edi = (uintptr_t)(((uint16_t *)edi) + (4));
            goto L_10143878;
        }
        edx = (uintptr_t)t18;
        l_24.f_0 = 0xdu;
        l_28.f_0 = 0x10u;
        t19 = ((struct o_101437e0_v68 *)edx)->f_8;
        ((struct o_101437e0_v68 *)edx)->a_36[8].f_2_4 = 2u;
        ((struct o_101437e0_v68 *)edx)->f_158 = 2u;
        *out_eax = 2u;
        *out_edx = (uintptr_t)((struct o_101437e0_v68 *)edx);
        t20 = (XI_AT(-44) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t19, 0x10u, 0xdu, (uintptr_t)((uint16_t *)edi), (uintptr_t)((struct o_101437e0_v68 *)edx), (uintptr_t)((struct o_101437e0_v41 *)esi), out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t21 = (*out_edx);
        l_24.f_0 = 0u;
        *out_edx = t21;
        t22 = (menu_mp_fn_10143cb0((struct o_10143cb0_0 *)((struct o_101437e0_v68 *)edx), 0u), 0u);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
        ebx = l_1c.f_0;
        ebp = l_20.f_0;
    }
    if (g_105782a4 != 0)
    {
        ecx = g_105782a4;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t24 = (menu_mp_OnInitialUpdatePrimitive_store_members_helper((struct o_10144330_0 *)ecx), 0u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    *out_ebx = ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) menu_mp_OnInitialUpdatePrimitive((struct o_101437e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
