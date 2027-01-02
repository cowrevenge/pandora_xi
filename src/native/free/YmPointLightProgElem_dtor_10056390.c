/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056390 */
#define XI_TYPED
#include "YmPointLightProgElem_dtor_10056390.h"
#include "KO_fn_10178610_10178610.h"
#include "YmElem_dtor_10044970.h"

void YmPointLightProgElem_dtor(struct o_10056390_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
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
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = self->f_194;
    self->f_0 = (struct o_10035940_v52 *)c_1032b758;
    *out_edx = (uintptr_t)(&self->a_4[20]);
    t2 = KO_fn_10178610(0u, 0u, 0u, (struct o_10038a20_0 *)(&self->a_4[20]), 0u, 0u, (struct o_10178610_6 *)reg_eax, reg_ebx, reg_ecx, (struct o_10178610_9 *)(*out_edx), t1, 0u >> 8, 0u >> 16, xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, &pnx_callee_esi);
    t3 = (*out_edx);
    self->f_1ac = t2;
    *out_edx = t3;
    {
        pnx_callee_eax = t2;
        *out_edx = t3;
        reg_eax = ((XI_AT(0) YmElem_dtor(0u, (struct o_10044970_1 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, in_pf, in_sf, in_zf, reg_ebx, (uint32_t)reg_edi, (struct o_10044970_1 *)reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmPointLightProgElem_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) YmPointLightProgElem_dtor((struct o_10056390_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9)))
