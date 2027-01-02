/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100964f0 */
#define XI_TYPED
#include "StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_100964f0.h"
#include "Acter_NoneOfIdsInTable_10096270.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CTkDelivery_CTkDelivery_IsOpenDelivery_1012f1a0.h"
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"
#include "StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step_1008b3a0.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = t1;
        goto L_10096601;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    if (esi == 0)
    {
        goto L_10096601;
    }
    *out_edx = edx;
    t3 = StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step((struct o_1008b3a0_0 *)esi, eax);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        goto L_10096601;
    }
    ecx = t4;
    edx = t5;
    if ((((struct o_100964f0_v3 *)esi)->f_12c >> 5u) & 1u)
    {
        eax = ((struct o_100964f0_v3 *)esi)->f_12c >> 5u;
        goto L_10096601;
    }
    eax = ((struct o_100964f0_v3 *)esi)->f_12c >> 5u;
    if (g_10482f18.f_0_1 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | g_10482f18.f_0_1;
        goto L_10096601;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | g_10482f18.f_0_1;
    if (g_10487e49 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | g_10487e49;
        goto L_10096601;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | g_10487e49;
    if (g_10487e48 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | g_10487e48;
        goto L_10096601;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = (uint32_t)ecx;
        t6 = (Acter_NoneOfIdsInTable(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        goto L_10096601;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    if ((*((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3)));
        goto L_10096601;
    }
    *out_edx = edx;
    t9 = Acter_NoneOfIdsInTable_shared_step(0xeu);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        goto L_10096601;
    }
    ecx = t10;
    edx = t11;
    *out_edx = edx;
    t12 = Acter_NoneOfIdsInTable_shared_step(0x279u);
    t13 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        eax = t12;
        goto L_10096601;
    }
    edx = t13;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t14 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        goto L_10096601;
    }
    eax = t14;
    edx = t15;
    if (((struct o_100964f0_v3 *)esi)->f_170 == 0x2cu)
    {
        goto L_10096601;
    }
    t16 = ((struct o_100964f0_v3 *)esi)->f_16c;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = reg_eax;
        t17 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t18 = (uint32_t)(*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        eax = t17;
        goto L_10096601;
    }
    eax = t17;
    edx = t18;
    if (((struct o_100964f0_v3 *)esi)->f_16c == 0x2cu)
    {
        goto L_10096601;
    }
    if (((((struct o_100964f0_v3 *)esi)->f_128 >> 0xfu) & 1u) == 1u)
    {
        goto L_10096601;
    }
    if (g_10578198 == 0)
    {
        goto L_100965ea;
    }
    ecx = g_10578198;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = eax;
        t19 = (CTkDelivery_CTkDelivery_IsOpenDelivery((struct o_1012ed50_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t20 = (uint32_t)(*out_edx);
    if (((uint8_t)t19) != 0u)
    {
        eax = t19;
        goto L_10096601;
    }
    eax = t19;
    edx = t20;
L_100965ea:;
    if (g_10578450 == 0)
    {
        goto L_100965fd;
    }
    ecx = (uintptr_t)g_10578450;
    t21 = CTkPost_CTkPost_IsOpenPost((struct o_10145bc0_0 *)((struct o_100964f0_v81 *)ecx), reg_eax);
    if (((uint8_t)t21) != 0u)
    {
        eax = t21;
        goto L_10096601;
    }
    eax = t21;
L_100965fd:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10096601:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable(a0, a1, a2, a3, a4) StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
