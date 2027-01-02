/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018280 */
#define XI_TYPED
#include "FDtXiGetPolErrorMessageCallBack_10018280.h"
#include "pol_error_message_show_ok_menu_100181d0.h"

void FDtXiGetPolErrorMessageCallBack(uintptr_t param_1, struct x_menu_conf1 *param_2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = (uintptr_t)param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-12) pol_error_message_show_ok_menu(0u, ((void *)(*out_ecx)), param_1, (uintptr_t)param_2, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    g_10456d17 = (uint8_t)0u;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiGetPolErrorMessageCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) FDtXiGetPolErrorMessageCallBack((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
