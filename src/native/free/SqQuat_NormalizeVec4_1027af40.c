/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027af40 */
#define XI_TYPED
#include "SqQuat_NormalizeVec4_1027af40.h"

uint32_t SqQuat_NormalizeVec4(struct o_10026ef0_0 *arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    double x0;
    d1 = (double)arg1->f_4;
    d2 = (double)arg1->f_8;
    d3 = (double)arg1->f_c;
    d4 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)), xi_fr(pnx_fcw, d1 * d1))), xi_fr(pnx_fcw, d2 * d2))), xi_fr(pnx_fcw, d3 * d3)));
    if ((xi_fsw(d4, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        goto L_1027afa1;
    }
    eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = d4;
    d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(x0)));
    d6 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_0));
    arg1->f_0 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_4));
    arg1->f_4 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_8));
    arg1->f_8 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_c));
    arg1->f_c = (float)((float)d9);
    return eax;
L_1027afa1:;
    d10 = xi_fr(pnx_fcw, sqrt(g_10340b30));
    *(uint32_t *)&arg1->f_c = 0u;
    d11 = xi_fr(pnx_fcw, ((double)g_1032961c) / d10);
    arg1->f_0 = (float)((float)d11);
    arg1->f_4 = (float)((float)d11);
    arg1->f_8 = (float)((float)d11);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_NormalizeVec4(a0, a1, a2, a3, a4) SqQuat_NormalizeVec4((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
