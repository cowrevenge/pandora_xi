/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100548c0 */
#define XI_TYPED
#include "YmLfdElem_dtor_100548c0.h"
#include "YmElem_dtor_10044970.h"

uintptr_t YmLfdElem_dtor(struct o_1004e8d0_v13510 *param_1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (struct o_10035940_v52 *)c_1032b538;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        reg_eax = ((XI_AT(0) YmElem_dtor(0u, (struct o_10044970_1 *)param_1, reg_ebp, reg_ebx, reg_edi, reg_esi, in_pf, in_sf, in_zf, reg_ebx, (uint32_t)reg_edi, (struct o_10044970_1 *)reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmLfdElem_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) YmLfdElem_dtor((struct o_1004e8d0_v13510 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
