/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274910 */
#define XI_TYPED
#include "SqVec_Normalize_10274910.h"
#include "SqVec_Length_102746e0.h"

uintptr_t SqVec_Normalize(struct o_10003890_v392 *arg1, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    struct o_10003890_v392 *ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_10003890_v392 *t2;
    uintptr_t t3;
    double x0;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = SqVec_Length((struct o_10003640_1 *)arg1, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_edx);
    t2 = ((struct o_10003890_v392 *)(*out_ecx));
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
    if (x0 == ((double)g_103295d8))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, 0u));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, 0u));
        d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
        d6 = xi_fr(pnx_fcw, d5 * ((double)ecx->f_0));
        ecx->f_0 = (float)((float)d6);
        d7 = xi_fr(pnx_fcw, d5 * ((double)ecx->f_4));
        ecx->f_4 = (float)((float)d7);
        d8 = xi_fr(pnx_fcw, d5 * ((double)ecx->f_8));
        ecx->f_8 = (float)((float)d8);
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_Normalize(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)SqVec_Normalize((struct o_10003890_v392 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
