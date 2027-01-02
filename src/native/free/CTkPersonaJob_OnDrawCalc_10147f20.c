/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10147f20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaJob_OnDrawCalc_10147f20.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "get_job_level_100f0fb0.h"

uintptr_t CTkPersonaJob_OnDrawCalc(struct o_10147f20_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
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
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (gcMyroomDancerGet(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        loc_4 = t1;
        t4 = (((struct o_10147f20_v3 *)edi)->f_8 & 0xffffff00u) | (((struct o_10147f20_v3 *)edi)->f_8 & 0xfeu);
        self->a_0[0].f_80_4 = t4;
        ebx = (uintptr_t)(&self->a_0[0].f_20_4);
        edi = 0u;
    L_10147f4d:;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = get_job_level(edi, (*out_eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *((uint32_t *)ebx) = (uint32_t)((uint8_t)t5);
        if (((int32_t)((uint32_t)edi + 1u)) < 24)
        {
            ecx = t6;
            edx = t7;
            ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
            edi = (uint32_t)edi + 1u;
            goto L_10147f4d;
        }
        ecx = t6;
        edx = t7;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = CTkPersonaBattle_wraps_player_can_use_item_gate();
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (((uint8_t)t8) == 0u)
        {
            eax = t8;
            ecx = t9;
            edx = t10;
            edi = loc_4;
        }
        else
        {
            edx = t10;
            edi = loc_4;
            t11 = (uint8_t)((uint32_t)g_10485640.f_0_4 >> 8u);
            t12 = g_10485640.f_0_4;
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40) + ((uint8_t)t12) * XI_BY(4, 8)) = t11;
            eax = (uint8_t)t12;
            ecx = t11;
        }
    }
    if (self->a_0[0].f_18_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_18_1;
    }
    else
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t13 = CTkPersonaBattle_wraps_player_can_use_item_gate();
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (((uint8_t)t13) == 0u)
        {
            eax = t13;
            ecx = t14;
            edx = t15;
            if (((struct o_10147f20_v55 *)edi) != 0)
            {
                self->a_0[0].f_15_1 = (uint8_t)((struct o_10147f20_v55 *)edi)->f_4;
                t18 = ((struct o_10147f20_v55 *)edi)->f_7;
                self->a_0[0].f_16_1 = (uint8_t)((uint8_t)t18);
                edx = ((uint32_t)edx & 0xffffff00u) | t18;
            }
        }
        else
        {
            eax = t13;
            edx = t15;
            t16 = g_10485640.f_0_1;
            self->a_0[0].f_15_1 = (uint8_t)((uint8_t)t16);
            t17 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2));
            self->a_0[0].f_16_1 = (uint8_t)((uint8_t)t17);
            eax = ((uint32_t)eax & 0xffffff00u) | t17;
            edx = ((uint32_t)edx & 0xffffff00u) | t16;
        }
    }
    if (self->a_0[0].f_14_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_14_1;
    }
    else
    {
        ecx = 1u;
        ebx = 0u;
    L_10147fc8:;
        if (((uint32_t)ecx) != 0x17u)
        {
            cf = ((uint32_t)ecx) < 0x17u;
            pf = PARITY((uint8_t)(((uint32_t)ecx) - 0x17u));
            zf = ((uint32_t)ecx) == 0x17u;
            sf = ((int32_t)(((uint32_t)ecx) - 0x17u)) < 0;
            of = ((((uint32_t)ecx) ^ 0x17u) & (((uint32_t)ecx) ^ (((uint32_t)ecx) - 0x17u))) >> 0x1fu;
            if (((uint32_t)self->a_0[0].f_80_4 & (1u << (((uint32_t)ecx) & 0x1fu))) != 0u)
            {
                ebx = ((uint32_t)ebx) + 1u;
            }
        }
        if (((int32_t)(((uint32_t)ecx) + 1u)) < 24)
        {
            ecx = ((uint32_t)ecx) + 1u;
            goto L_10147fc8;
        }
        ecx = ((uint32_t)ecx) + 1u;
        t19 = (((uint32_t)(((int32_t)((((uint32_t)ebx) + 1u) - ((uint32_t)(((int32_t)(((uint32_t)ebx) + 1u)) >> 0x1fu)))) >> 1u)) * 0xeu) + 0x16u;
        t20 = (((((uint32_t)(((int32_t)((((uint32_t)ebx) + 1u) - ((uint32_t)(((int32_t)(((uint32_t)ebx) + 1u)) >> 0x1fu)))) >> 1u)) * 8u) - ((uint32_t)(((int32_t)((((uint32_t)ebx) + 1u) - ((uint32_t)(((int32_t)(((uint32_t)ebx) + 1u)) >> 0x1fu)))) >> 1u))) & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_88_2 - self->a_0[0].f_84_2));
        t21 = ((uint32_t)t19 & 0xffff0000u) | self->a_0[0].f_86_2;
        t22 = (((uint32_t)ecx) & 0xffff0000u) | self->a_0[0].f_84_2;
        *out_eax = t21;
        *out_edx = t20;
        {
            l_20.f_0 = 0u;
            pnx_callee_eax = (*out_eax);
            t23 = (XI_AT(-52) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->a_0[0].f_8_4, t19, 0u, 0u, t22, t21, t20, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    *out_edx = edx;
    return eax;
}

#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaJob_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaJob_OnDrawCalc((struct o_10147f20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
