/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029c630 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxShapeBegin_inner_step_1029c630.h"

void sqgxShapeBegin_inner_step(struct o_1028b000_v1064 *arg4, struct o_10003640_1 *arg2, struct o_1026e110_v1 *arg3, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (arg_0x4 != 0)
    {
        edi = arg_0x4;
        eax = (uintptr_t)arg3;
        ecx = (uintptr_t)arg2;
        esi = (uintptr_t)arg4;
    L_1029c64d:;
        d1 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)ecx)->f_8) - ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_290)));
        d2 = xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)ecx)->f_4) - ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_28c));
        d3 = xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)ecx)->f_0) - ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_288));
        d4 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)ecx)->f_8) - ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_290)) * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)))));
        arg_0x4 = xi_as_u32((float)((float)d4));
        d5 = (double)((float)xi_fr(pnx_fcw, d3 * ((double)xi_as_f32((uint32_t)arg_0x4))));
        d6 = xi_fr(pnx_fcw, d2 * ((double)xi_as_f32((uint32_t)arg_0x4)));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)xi_as_f32((uint32_t)arg_0x4))) * ((double)(*(float *)((unsigned char *)((struct o_1029a470_v646 *)eax) + XI_BY(0x8, 0x10))))) + xi_fr(pnx_fcw, d6 * ((double)((struct o_1029a470_v646 *)eax)->f_4_4))) + xi_fr(pnx_fcw, d5 * ((double)(*(float *)((unsigned char *)((struct o_1029a470_v646 *)eax))))));
        d8 = xi_fr(pnx_fcw, d7 + d7);
        d9 = (double)((float)xi_fr(pnx_fcw, d5 - xi_fr(pnx_fcw, d8 * ((double)(*(float *)((unsigned char *)((struct o_1029a470_v646 *)eax)))))));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 + ((double)g_1032961c)) * ((double)g_10329a08));
        d11 = xi_fr(pnx_fcw, d6 - xi_fr(pnx_fcw, d8 * ((double)((struct o_1029a470_v646 *)eax)->f_4_4)));
        ((struct o_1029c630_v17 *)esi)->f_0 = (float)((float)d10);
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 + ((double)g_1032961c)) * ((double)g_10329a08));
        ((struct o_1029c630_v17 *)esi)->f_4 = (float)((float)d12);
        if (edi != 1u)
        {
            eax = (uintptr_t)((((struct o_1029a470_v646 *)eax) + (1)));
            ecx = (uintptr_t)((((struct o_1006e7d0_v6 *)ecx) + (1)));
            esi = (uintptr_t)((((struct o_1029c630_v17 *)esi) + (1)));
            edi = (uint32_t)edi - 1u;
            goto L_1029c64d;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeBegin_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) sqgxShapeBegin_inner_step((struct o_1028b000_v1064 *)(uintptr_t)(a0), (struct o_10003640_1 *)(uintptr_t)(a1), (struct o_1026e110_v1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))
