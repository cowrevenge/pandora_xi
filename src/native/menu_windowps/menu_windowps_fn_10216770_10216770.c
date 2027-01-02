/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216770 */
#define XI_TYPED
#include "menu_windowps_fn_10216770_10216770.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkTitle_ClearTitleString_wrapper_10216a30.h"
#include "TargetMenu_SetText_wrapper_102169e0.h"
#include "faq_knowledge_base_load_10216250.h"
#include "menu_windowps_fn_10216400_10216400.h"

uint32_t menu_windowps_fn_10216770(uint32_t pnx_entry, struct o_10216770_1 *self, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_esi, uint32_t machine_ebx, struct o_10216770_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_102e5039_v51 l_c;
    struct o_102e5039_v51 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10216770_10 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            goto E_10212640;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10216770_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1021272d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10216770_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1021273a;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10216770_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10212744;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10216770_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10212753;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10216770_10 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1021275a;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10216770_10 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            goto E_10216777;
        case 8:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10216770_10 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            goto E_1021677c;
        default:
            break;
    }
    if (self->f_14 == 0)
    {
        goto L_1021677c;
    }
    ecx = (uintptr_t)self->f_14;
E_10216777:;
E_10212640:;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)(&l_c);
    t1 = ((struct o_10216770_v34 *)ecx)->f_8;
    l_c.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    t2 = (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = l_c.f_0_2;
    t5 = ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2;
    t6 = l_c.f_0_4;
    ((struct o_10216770_v34 *)ecx)->f_180 = (uint16_t)((uint16_t)t4);
    ((struct o_10216770_v34 *)ecx)->f_17c = (uint16_t)((uint16_t)t4);
    t7 = l_8.f_0_4;
    ((struct o_10216770_v34 *)ecx)->f_182 = (uint16_t)((uint16_t)t5);
    ((struct o_10216770_v34 *)ecx)->f_17e = (uint16_t)((uint16_t)t5);
    t8 = ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    t9 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    ((struct o_10216770_v34 *)ecx)->f_184 = (uint16_t)((uint16_t)(t7 - t6));
    ((struct o_10216770_v34 *)ecx)->f_186 = (uint16_t)((uint16_t)((t9 - t8) - 5u));
    ((struct o_10216770_v34 *)ecx)->f_18e = (uint16_t)5u;
    ((struct o_10216770_v34 *)ecx)->f_190 = (uint16_t)5u;
    t10 = ((struct o_10216770_v34 *)ecx)->f_17c;
    ((struct o_10216770_v34 *)ecx)->f_18a = (uint16_t)((uint16_t)(t10 + 5u));
    ((struct o_10216770_v34 *)ecx)->f_18c = (uint16_t)((uint16_t)(((struct o_10216770_v34 *)ecx)->f_17e + 5u));
    ((struct o_10216770_v34 *)ecx)->f_192 = (uint16_t)((uint16_t)((t7 - t6) - 0x14u));
    ((struct o_10216770_v34 *)ecx)->f_194 = (uint16_t)0u;
    t11 = ((struct o_10216770_v34 *)ecx)->f_8;
    ((struct o_10216770_v34 *)ecx)->f_17a = (uint16_t)0u;
    ((struct o_10216770_v35 *)t11)->f_61 = (uint8_t)0u;
    ((struct o_10216770_v35 *)((struct o_10216770_v34 *)ecx)->f_8)->f_86 = (uint8_t)0u;
    t12 = ((struct o_10216770_v34 *)ecx)->f_8;
    ((struct o_10216770_v35 *)t12)->f_84 = (uint8_t)0u;
    t13 = ((struct o_10216770_v34 *)ecx)->f_8;
    ((struct o_10216770_v35 *)t13)->f_85 = (uint8_t)0u;
    *out_ebx = 0u;
    *out_eax = t13;
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)((struct o_10216770_v34 *)ecx);
        t14 = (XI_AT(-24) faq_knowledge_base_load(0u, reg_ebp, (uint32_t)(*out_ebx), (uint32_t)reg_edi, (*out_edx), (uint32_t)(*out_esi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        edx = t15;
    }
    else
    {
        eax = t14;
        edx = t15;
        esi = (uintptr_t)((struct o_10216770_v34 *)ecx);
    E_1021272d:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t16 = ((XI_AT(-24) menu_windowps_fn_10216400(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t17 = (*out_edx);
        ((struct o_10216770_v106 *)esi)->f_1c2 = (uint8_t)0u;
        eax = t16;
        edx = t17;
    }
E_1021273a:;
    if (g_10664530 != 0)
    {
        ecx = (uintptr_t)g_10664530;
    E_10212744:;
        *out_eax = eax;
        *out_edx = edx;
        t18 = (uint32_t)(XI_AT(-24) CTkTitle_ClearTitleString_wrapper((struct o_102169e0_0 *)((struct o_10216770_v111 *)ecx), out_ecx, (*out_eax)));
        t19 = (*out_edx);
        if (g_10664530 == 0)
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            eax = t18;
            ecx = (uintptr_t)g_10664530;
            edx = t19;
        E_10212753:;
            l_18.f_0 = 0x19u;
            *out_eax = eax;
            *out_edx = edx;
            t20 = (XI_AT(-28) TargetMenu_SetText_wrapper((struct o_102169e0_0 *)((struct o_10216770_v111 *)ecx), 0x19u, (*out_edx), out_ecx, out_edx));
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        }
    }
E_1021275a:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return eax;
L_1021677c:;
E_1021677c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return in_eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_10216770(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) menu_windowps_fn_10216770(((a0) == 0x10212640u ? 1u : (a0) == 0x1021272du ? 2u : (a0) == 0x1021273au ? 3u : (a0) == 0x10212744u ? 4u : (a0) == 0x10212753u ? 5u : (a0) == 0x1021275au ? 6u : (a0) == 0x10216777u ? 7u : (a0) == 0x1021677cu ? 8u : 0u), (struct o_10216770_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10216770_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
