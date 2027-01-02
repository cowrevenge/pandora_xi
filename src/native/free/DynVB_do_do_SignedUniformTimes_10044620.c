/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044620 */
#define XI_TYPED
#include "DynVB_do_do_SignedUniformTimes_10044620.h"
#include "DynVB_do_SignedUniformTimes_10044590.h"

uintptr_t DynVB_do_do_SignedUniformTimes(uintptr_t arg4, struct o_10003890_v392 *arg1, struct o_100235c0_2 *arg2, void *in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)in_ecx;
    uintptr_t reg_esi = 0u;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t t1;
    *out_edx = in_edx;
    (XI_AT(-64) DynVB_do_SignedUniformTimes(0u, ((void *)reg_ecx), 0u, arg4, (uint32_t)(*out_edx), reg_esi, 0u, (struct o_10003640_1 *)reg_esi, (uintptr_t)arg1, xi_as_f32(0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    t1 = (uint32_t)(*out_edx);
    d2 = (double)arg1->f_8;
    d3 = (double)arg1->f_4;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * ((double)arg2->f_20)) + xi_fr(pnx_fcw, d3 * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg2->f_0))) + ((double)arg2->f_30));
    d5 = (double)arg1->f_0;
    arg1->f_0 = (float)((float)d4);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * ((double)arg2->f_24)) + xi_fr(pnx_fcw, d3 * ((double)arg2->f_14))) + xi_fr(pnx_fcw, d5 * ((double)arg2->f_4))) + ((double)arg2->f_34));
    arg1->f_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * ((double)arg2->f_28)) + xi_fr(pnx_fcw, d3 * ((double)arg2->f_18))) + xi_fr(pnx_fcw, d5 * ((double)arg2->f_8))) + ((double)arg2->f_38));
    arg1->f_8 = (float)((float)d7);
    *out_edx = t1;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVB_do_do_SignedUniformTimes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)DynVB_do_do_SignedUniformTimes((uintptr_t)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_100235c0_2 *)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
