/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c410 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaSubA_OnDrawCalc_1014c410.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "CTkPersonaSubA_OnDrawCalc_inner_step_100f1020.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "get_job_master_level_100f0ff0.h"

uintptr_t CTkPersonaSubA_OnDrawCalc(struct o_1014c410_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t edx;
    struct o_10003710_t3 *loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10003710_t3 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (gcMyroomDancerGet(&pnx_callee_eax), ((struct o_10003710_t3 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        edi = (uintptr_t)t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        loc_8 = t1;
        self->a_0[0].f_20_4 = 0u;
        ebx = (uintptr_t)(&self->a_0[0].f_24_4);
        edi = 0u;
    L_1014c439:;
        *((uint32_t *)ebx) = 0u;
        if (((uint32_t)edi) != 0x17u)
        {
            *out_edx = edx;
            t4 = CTkPersonaSubA_OnDrawCalc_inner_step((uint32_t)edi, (uint32_t)(*out_eax));
            t5 = (*out_ecx);
            t6 = (uint32_t)(*out_edx);
            if (((uint8_t)t4) != 1u)
            {
                ecx = t5;
                edx = t6;
            }
            else
            {
                edx = t6;
                cf = ((uint8_t)t4) < 1u;
                pf = PARITY((uint8_t)(((uint8_t)t4) - 1u));
                zf = ((uint8_t)(((uint8_t)t4) - 1u)) == 0u;
                sf = ((int8_t)(((uint8_t)t4) - 1u)) < 0;
                of = ((((uint8_t)t4) ^ 1u) & (((uint8_t)t4) ^ ((uint8_t)(((uint8_t)t4) - 1u)))) >> 7u;
                t7 = (uint32_t)self->a_0[0].f_20_4 | (1u << (((uint32_t)edi) & 0x1fu));
                self->a_0[0].f_20_4 = t7;
                *out_ecx = t7;
                *out_edx = edx;
                t8 = get_job_master_level((uint32_t)edi, (uint32_t)(*out_eax));
                t9 = (*out_ecx);
                t10 = (uint32_t)(*out_edx);
                *((uint32_t *)ebx) = (uint32_t)((uint8_t)t8);
                ecx = t9;
                edx = t10;
            }
        }
        if (((int32_t)(((uint32_t)edi) + 1u)) < 24)
        {
            ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
            edi = ((uint32_t)edi) + 1u;
            goto L_1014c439;
        }
        self->a_0[0].f_20_4 = (uint32_t)((uint32_t)self->a_0[0].f_20_4 & 0xfffffffeu);
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = CTkPersonaBattle_wraps_player_can_use_item_gate();
        t12 = (*out_ecx);
        t13 = (uint32_t)(*out_edx);
        if (((uint8_t)t11) == 0u)
        {
            ecx = t12;
            edx = t13;
            edi = (uintptr_t)loc_8;
        }
        else
        {
            edi = (uintptr_t)loc_8;
            if (((uint32_t)self->a_0[0].f_20_4 & (1u << ((uint32_t)g_10485640.f_0_4 & 0x1fu))) == 0u)
            {
                ecx = (uint8_t)g_10485640.f_0_4;
                edx = 1u << ((uint32_t)g_10485640.f_0_4 & 0x1fu);
            }
            else
            {
                ecx = (uint8_t)g_10485640.f_0_4;
                edx = 1u << ((uint32_t)g_10485640.f_0_4 & 0x1fu);
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x24, 0x48) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)) = (uint32_t)(*((uint8_t *)((unsigned char *)&g_10485698.f_0 + 1)));
            }
        }
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        ecx = t15;
        if (((struct o_10147f20_v55 *)edi) != 0)
        {
            self->a_0[0].f_1c_1 = (uint8_t)((struct o_10147f20_v55 *)edi)->f_4;
            self->a_0[0].f_1d_1 = (uint8_t)((struct o_10147f20_v55 *)edi)->f_7;
        }
    }
    else
    {
        ecx = t15;
        edx = t16;
        self->a_0[0].f_1c_1 = (uint8_t)g_10485640.f_0_1;
        self->a_0[0].f_1d_1 = (uint8_t)(*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
    }
    eax = 0u;
    ecx = 1u;
L_1014c4e7:;
    if (((uint32_t)ecx) != 0x17u)
    {
        cf = ((uint32_t)ecx) < 0x17u;
        pf = PARITY((uint8_t)(((uint32_t)ecx) - 0x17u));
        zf = ((uint32_t)ecx) == 0x17u;
        sf = ((int32_t)(((uint32_t)ecx) - 0x17u)) < 0;
        of = ((((uint32_t)ecx) ^ 0x17u) & (((uint32_t)ecx) ^ (((uint32_t)ecx) - 0x17u))) >> 0x1fu;
        if (((uint32_t)self->a_0[0].f_20_4 & (1u << (((uint32_t)ecx) & 0x1fu))) != 0u)
        {
            eax = ((uint32_t)eax) + 1u;
        }
    }
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 24)
    {
        ecx = ((uint32_t)ecx) + 1u;
        goto L_1014c4e7;
    }
    ecx = ((uint32_t)ecx) + 1u;
    t17 = (((uint32_t)(((int32_t)((((uint32_t)eax) + 1u) - ((uint32_t)(((int32_t)(((uint32_t)eax) + 1u)) >> 0x1fu)))) >> 1u)) * 0xeu) + 0x16u;
    t18 = (((((uint32_t)(((int32_t)((((uint32_t)eax) + 1u) - ((uint32_t)(((int32_t)(((uint32_t)eax) + 1u)) >> 0x1fu)))) >> 1u)) * 8u) - ((uint32_t)(((int32_t)((((uint32_t)eax) + 1u) - ((uint32_t)(((int32_t)(((uint32_t)eax) + 1u)) >> 0x1fu)))) >> 1u))) & 0xffff0000u) | ((uint16_t)(self->a_0[0].f_18_2 - self->a_0[0].f_14_2));
    t19 = ((uint32_t)t17 & 0xffff0000u) | self->a_0[0].f_16_2;
    t20 = (((uint32_t)ecx) & 0xffff0000u) | self->a_0[0].f_14_2;
    *out_eax = t19;
    *out_edx = t18;
    {
        l_20.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-52) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->a_0[0].f_8_4, t17, 0u, 0u, t20, t19, t18, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
}

#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaSubA_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaSubA_OnDrawCalc((struct o_1014c410_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
