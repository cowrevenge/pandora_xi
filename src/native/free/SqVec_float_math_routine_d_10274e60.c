/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274e60 */
#define XI_TYPED
#include "SqVec_float_math_routine_d_10274e60.h"
#include "SqVec_logic_small_c_10274db0.h"

uint32_t SqVec_float_math_routine_d(struct o_10026ef0_0 *arg1, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax = 0u;
    struct o_10026ef0_0 *ecx;
    uint32_t edx;
    uint32_t t1;
    struct o_10026ef0_0 *t2;
    uint32_t t3;
    double x0;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = SqVec_logic_small_c((uintptr_t)arg1, pnx_st, pnx_top, 0u);
    t2 = ((struct o_10026ef0_0 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    if (d4 == ((double)g_103295d8))
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        edx = t3;
        x0 = d4;
    }
    else
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        ecx = t2;
        edx = t3;
        x0 = d4;
        d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
        d6 = xi_fr(pnx_fcw, d5 * ((double)ecx->f_0));
        ecx->f_0 = (float)((float)d6);
        d7 = xi_fr(pnx_fcw, d5 * ((double)ecx->f_4));
        ecx->f_4 = (float)((float)d7);
        d8 = xi_fr(pnx_fcw, d5 * ((double)ecx->f_8));
        ecx->f_8 = (float)((float)d8);
        d9 = xi_fr(pnx_fcw, d5 * ((double)ecx->f_c));
        ecx->f_c = (float)((float)d9);
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_routine_d(a0, a1, a2, a3, a4, a5, a6, a7) SqVec_float_math_routine_d((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
