/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016fc80 */
#define XI_TYPED
#include "CYyObject_fn_1016fc80_1016fc80.h"
#include "CYyObject_fn_10170cd0_10170cd0.h"

uintptr_t CYyObject_fn_1016fc80(uintptr_t param_1, struct o_10028700_r *in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10028700_r *reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    ((struct o_1016fc80_0 *)param_1)->f_0 = (uintptr_t)c_10336668;
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        ((XI_AT(-8) CYyObject_fn_10170cd0(0u, (struct o_10170cd0_1 *)param_1, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10003710_t3 *)reg_ebp, reg_ebx, (struct o_10170cd0_10 *)reg_edi, (struct o_10170cd0_11 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return (uintptr_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_fn_1016fc80(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) CYyObject_fn_1016fc80((uintptr_t)(uintptr_t)(a0), (struct o_10028700_r *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))))
