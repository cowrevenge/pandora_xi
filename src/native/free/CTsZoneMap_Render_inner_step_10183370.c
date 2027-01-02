/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10183370 */
#define XI_TYPED
#include "CTsZoneMap_Render_inner_step_10183370.h"

uintptr_t CTsZoneMap_Render_inner_step(uintptr_t arg1, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_10183370_2 *t1;
    uint32_t t5;
    uint32_t t6;
    double x0;
    double x1;
    double x2;
    t1 = ((struct o_10183370_2 *)arg_0x8);
    d2 = (double)((struct o_10183370_2 *)arg_0x8)->f_38;
    d3 = (double)((struct o_10183370_2 *)arg_0x8)->f_34;
    d4 = (double)((struct o_10183370_2 *)arg_0x8)->f_30;
    arg_0x8 = 4u;
    esi = arg1;
    edi = (uintptr_t)t1;
    x2 = d2;
    x1 = d3;
    x0 = d4;
L_10183391:;
    eax = (uintptr_t)((struct o_100283c0_v7 *)edi);
    ecx = (uintptr_t)((struct o_10045800_v28 *)esi);
    edx = 3u;
L_1018339a:;
    *((uint32_t *)ecx) = ((struct o_100283c0_v9 *)eax)->f_0;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_100283c0_v9 *)eax) + (1)));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        edx = edx - 1u;
        goto L_1018339a;
    }
    t5 = ((uint32_t)arg_0x8) - 1u;
    t6 = (uint32_t)arg_0x8;
    arg_0x8 = t5;
    if (t6 != 1u)
    {
        esi = (uintptr_t)((((struct o_10045800_v28 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_100283c0_v7 *)edi) + (1)));
        goto L_10183391;
    }
    d7 = xi_fr(pnx_fcw, x1 * ((double)((struct o_10183370_0 *)arg1)->f_10));
    d8 = xi_fr(pnx_fcw, x2 * ((double)((struct o_10183370_0 *)arg1)->f_20));
    ((struct o_10183370_0 *)arg1)->f_2c = 0u;
    d9 = xi_fr(pnx_fcw, x0 * ((double)((struct o_10183370_0 *)arg1)->f_0));
    ((struct o_10183370_0 *)arg1)->f_1c = 0u;
    ((struct o_10183370_0 *)arg1)->f_c = 0u;
    ((struct o_10183370_0 *)arg1)->f_3c = 0x3f800000u;
    ((struct o_10183370_0 *)arg1)->f_30 = (float)((float)(-xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(d8, d7)), d9))));
    d10 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x2 * ((double)((struct o_10183370_0 *)arg1)->f_24)), xi_fr(pnx_fcw, x1 * ((double)((struct o_10183370_0 *)arg1)->f_14)))), xi_fr(pnx_fcw, x0 * ((double)((struct o_10183370_0 *)arg1)->f_4))));
    ((struct o_10183370_0 *)arg1)->f_34 = (float)((float)(-d10));
    d11 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, x2 * ((double)((struct o_10183370_0 *)arg1)->f_28)), xi_fr(pnx_fcw, x1 * ((double)((struct o_10183370_0 *)arg1)->f_18)))), xi_fr(pnx_fcw, x0 * ((double)((struct o_10183370_0 *)arg1)->f_8))));
    ((struct o_10183370_0 *)arg1)->f_38 = (float)((float)(-d11));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTsZoneMap_Render_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTsZoneMap_Render_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
