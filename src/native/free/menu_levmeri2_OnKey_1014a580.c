/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a580 */
#define XI_TYPED
#include "menu_levmeri2_OnKey_1014a580.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "JobPointCategoryMenu_open_1014af70.h"
#include "StatusMeritPointsMenuSubA_do_GetCurPos_1014a3a0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "get_job_level_wrapper_c_1014a550.h"
#include "menu_menu_levmeri_1014a650.h"

uint32_t menu_levmeri2_OnKey(struct o_1014a580_0 *self, uint32_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1014a5bc;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_1014a5a7;
    }
    if (self->f_54 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 6u) & 0xffffff00u) | self->f_54;
        goto L_1014a5ad;
    }
    t1 = self->f_8;
    *out_edx = in_edx;
    t2 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1014a5a7:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1014a5ad:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t4 = ((XI_AT(-12) menu_menu_levmeri((uintptr_t)self, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (uint32_t)t4 & 0xffffff00u;
L_1014a5bc:;
    if (self->f_54 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | self->f_54;
        edx = in_edx;
        goto L_1014a5a7;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | self->f_54;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = (StatusMeritPointsMenuSubA_do_GetCurPos((struct o_1014a3a0_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_ecx = (uintptr_t)self;
    *out_edx = t7;
    t8 = get_job_level_wrapper_c(t6, &pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        edx = t10;
        goto L_1014a5a7;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t14 = (*out_edx);
    self->f_58 = (uint8_t)((uint8_t)t13);
    if (g_1057842c == 0)
    {
        eax = g_1057842c;
        edx = t14;
    }
    else
    {
        eax = g_1057842c;
        edx = t14;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (StatusMeritPointsMenuSubA_do_GetCurPos((struct o_1014a3a0_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t16 = (*out_edx);
        *out_edx = t16;
        t17 = (XI_AT(-12) JobPointCategoryMenu_open(0u, (struct o_1014af70_1 *)g_1057842c, t15, reg_ebx, (uint32_t)reg_edi, reg_esi, in_zf, t15));
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_levmeri2_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) menu_levmeri2_OnKey((struct o_1014a580_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
