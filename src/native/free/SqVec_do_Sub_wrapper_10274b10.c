/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274b10 */
#define XI_TYPED
#include "SqVec_do_Sub_wrapper_10274b10.h"
#include "SqVec_Sub_wrapper_10274b80.h"

uint32_t SqVec_do_Sub_wrapper(struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t6;
    uint32_t t7;
    d1 = (double)arg_0xc;
    if (!(d1 < g_10340b18))
    {
        goto L_10274b5a;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_10340b18, (*pnx_top), 0u, in_fswx));
    if (((double)arg1->f_0) == ((double)arg2->f_0))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, (double)arg2->f_0, (*pnx_top), 0u, in_fswx));
        goto L_10274b37;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, (double)arg2->f_0, (*pnx_top), 0u, in_fswx));
    *out_edx = (uintptr_t)arg2;
    return eax & 0xffffff00u;
L_10274b37:;
    d2 = (double)arg1->f_4;
    d3 = (double)arg2->f_4;
    if (d2 == d3)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx));
        goto L_10274b47;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx));
    *out_edx = (uintptr_t)arg2;
    return eax & 0xffffff00u;
L_10274b47:;
    d4 = (double)arg1->f_8;
    d5 = (double)arg2->f_8;
    if (d4 == d5)
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx));
        goto L_10274b57;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx));
    *out_edx = (uintptr_t)arg2;
    return eax & 0xffffff00u;
L_10274b57:;
    *out_edx = (uintptr_t)arg2;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
L_10274b5a:;
    *out_edx = in_edx;
    t6 = (XI_AT(-12) SqVec_Sub_wrapper((uintptr_t)arg1, (uintptr_t)arg2, pnx_st, pnx_top, 0u));
    t7 = (uint32_t)(*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    d9 = (double)arg_0xc;
    if (!(d8 < d9))
    {
        edx = t7;
        goto L_10274b79;
    }
    edx = t7;
    *out_edx = edx;
    return 1u;
L_10274b79:;
    *out_edx = edx;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_do_Sub_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) SqVec_do_Sub_wrapper((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (a3), (a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
