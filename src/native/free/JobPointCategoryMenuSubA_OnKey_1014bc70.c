/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014bc70 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_OnKey_1014bc70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk_1014c0f0.h"
#include "JobPointCategoryMenuSubA_do_GetCurPos_1014bd60.h"
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_1014c070.h"
#include "JobPointCategoryMenuSubA_do_get_entry_thunk_a_1014c020.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t JobPointCategoryMenuSubA_OnKey(struct o_1014bc70_0 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100024f0_v65 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (JobPointCategoryMenuSubA_do_GetCurPos((struct o_1014bd60_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        edx = t2;
        edi = t1;
        goto L_1014bca3;
    }
    edx = t2;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_1014bd10;
    }
    t3 = self->f_8;
    *out_edx = edx;
    t4 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, t3, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return (uint32_t)t4 & 0xffffff00u;
L_1014bca3:;
    if (((int32_t)edi) >= 0)
    {
        goto L_1014bcbe;
    }
    t6 = self->f_8;
    *out_edx = edx;
    t7 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, ((uint32_t)((int16_t)arg1)) - 5u, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return (uint32_t)t7 & 0xffffff00u;
L_1014bcbe:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = edx;
    t9 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t10 = (*out_edx);
    self->f_5a = (uint8_t)((uint8_t)t9);
    if (self->f_5b == 0u)
    {
        eax = (t9 & 0xffffff00u) | self->f_5b;
        edx = t10;
        goto L_1014bcfb;
    }
    eax = (t9 & 0xffffff00u) | self->f_5b;
    edx = t10;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t11 = ((XI_AT(-16) JobPointCategoryMenuSubA_do_get_entry_thunk_a((struct o_100fcc50_v187 *)edi, (struct o_1014a460_v6 *)reg_edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        eax = t11;
        edx = t12;
        goto L_1014bd10;
    }
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t13 = ((XI_AT(-16) JobPointCategoryMenuSubA_do_get_entry_thunk(edi, reg_ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        edx = t15;
        goto L_1014bd10;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t17 = (*out_edx);
    t18 = ((XI_AT(-16) JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk(0u, edi, t16, reg_edi, t17, (uint32_t)reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t19 = (*out_edx);
    *out_edx = t19;
    return ((uint32_t)t18 & 0xffffff00u) | 1u;
L_1014bcfb:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t20 = g_10578158;
    t21 = (XI_AT(-16) ChatLog_AddMessage7Code37B((uintptr_t)t20, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0xb2u, 0xb2u >> 8, 0xb2u >> 16, &pnx_callee_eax, out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = (XI_AT(-12) YmSePlayBeep((void **)t22, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_1014bd10:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_OnKey(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) JobPointCategoryMenuSubA_OnKey((struct o_1014bc70_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
