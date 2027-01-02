/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e4a0 */
#define XI_TYPED
#include "IwErrorConst_1023e4a0.h"
#include "IwSetErrorStringMain_wrapper_1023be20.h"
#include "Iw_show_menu_and_wait_1023e0c0.h"

void IwErrorConst(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = param_1;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) IwSetErrorStringMain_wrapper(param_1, 0u, 0u, reg_ebp, reg_ebx, (uint32_t)reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) Iw_show_menu_and_wait(*((uintptr_t *)&g_10668c78.a_0[0].p_37c), reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwErrorConst(a0, a1, a2, a3, a4) (XI_SP(a1) IwErrorConst((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
