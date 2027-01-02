/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012edd0 */
#define XI_TYPED
#include "CTkDelivery_On_OK_with_BUTTON_MONEY_1012edd0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YmSePlayBeep_10037c50.h"

void CTkDelivery_On_OK_with_BUTTON_MONEY(struct o_1012edd0_0 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint32_t)((int16_t)self->f_1b4)) == 9u)
    {
        goto L_1012edea;
    }
    eax = (uint32_t)((int16_t)self->f_1b4);
    if (((uint32_t)eax) != 0x10u)
    {
        goto L_1012ee4d;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
L_1012ede5:;
    *out_edx = edx;
    reg_eax = (XI_AT(0) YmSePlayBeep((void **)ecx, edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return;
L_1012edea:;
    eax = 0u;
    ecx = g_104dfd98 + 0x2c7d8u;
    edx = (uintptr_t)(&self->p_14);
L_1012edfa:;
    if (((struct o_1012edd0_v12 *)ecx)->f_0 != 0u)
    {
        goto L_1012ee04;
    }
    if (((struct o_1012edd0_v13 *)edx)->f_0 == 0u)
    {
        goto L_1012ee12;
    }
L_1012ee04:;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 8)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)((((struct o_1012edd0_v12 *)ecx) + (1)));
        edx = (uintptr_t)((((struct o_1012edd0_v13 *)edx) + (1)));
        goto L_1012edfa;
    }
    eax = ((uint32_t)eax) + 1u;
    ecx = (uintptr_t)((((struct o_1012edd0_v12 *)ecx) + (1)));
    edx = (uintptr_t)((((struct o_1012edd0_v13 *)edx) + (1)));
L_1012ee3d:;
    if (self->f_1b4 != 0xau)
    {
        goto L_1012ede5;
    }
    *out_edx = edx;
    reg_eax = (XI_AT(0) CTkMoneyCtrl_fn_10037b90((void **)ecx, edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return;
L_1012ee12:;
    *out_edx = (uintptr_t)((struct o_1012edd0_v13 *)edx);
    t1 = (XI_AT(-16) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)self->f_8, 0u, 0u, in_df, ((uint32_t)eax) + 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, ((uint32_t)eax) + 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = g_1057824c;
    {
        pnx_callee_eax = reg_eax;
        t4 = ((XI_AT(-24) CTkMoneyCtrl_Open((struct o_10140d90_0 *)t3, 0u, 0u, (uintptr_t)c_1012ed80, 0u, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    self->f_1b4 = (uint16_t)0xau;
    eax = t4;
    ecx = t5;
    edx = t6;
    goto L_1012ee3d;
L_1012ee4d:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_On_OK_with_BUTTON_MONEY(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) CTkDelivery_On_OK_with_BUTTON_MONEY((struct o_1012edd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
