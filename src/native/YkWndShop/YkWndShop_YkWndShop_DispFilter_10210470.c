/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210470 */
#define XI_TYPED
#include "YkWndShop_YkWndShop_DispFilter_10210470.h"
#include "Font_DrawStringDefault_10129ee0.h"
#include "mojishadow_10129f00.h"

uintptr_t YkWndShop_YkWndShop_DispFilter(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = ((XI_AT(-12) Font_DrawStringDefault((struct o_10117210_5 *)param_3, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t1;
    t2 = ((uint32_t)((int16_t)param_2)) + 2u;
    t3 = ((uint32_t)((int16_t)param_1)) - (uint32_t)eax;
    reg_eax = eax;
    *out_edx = t2;
    {
        pnx_callee_eax = reg_eax;
        t4 = ((XI_AT(-32) mojishadow(t3, t2, param_3, 0u, param_4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_YkWndShop_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndShop_YkWndShop_DispFilter((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
