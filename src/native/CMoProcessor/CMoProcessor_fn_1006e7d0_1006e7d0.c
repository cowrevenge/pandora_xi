/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006e7d0 */
#define XI_TYPED
#include "CMoProcessor_fn_1006e7d0_1006e7d0.h"

void CMoProcessor_fn_1006e7d0(struct o_1006e7d0_0 *arg5, struct o_10023290_v29 *arg1, struct o_10023290_v29 *arg2, uintptr_t in_eax, uint32_t in_fswx, uint32_t arg_0xc, uintptr_t arg_0x10, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ebx;
    struct o_100235c0_2 *ecx;
    uintptr_t edi;
    uintptr_t esi;
    double x0;
    if (((int32_t)arg_0xc) > 0)
    {
        ebx = arg_0xc;
        eax = in_eax;
        ecx = ((struct o_100235c0_2 *)arg_0x10);
        esi = (uintptr_t)arg1;
        edi = (uintptr_t)arg2;
    L_1006e7ef:;
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)esi)->f_8) * ((double)ecx->f_28)) + xi_fr(pnx_fcw, ((double)ecx->f_8) * ((double)((struct o_1006e7d0_v6 *)esi)->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)esi)->f_4) * ((double)ecx->f_18))) + ((double)ecx->f_38));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_4) * ((double)((struct o_1006e7d0_v6 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)ecx->f_14) * ((double)((struct o_1006e7d0_v6 *)esi)->f_4))) + xi_fr(pnx_fcw, ((double)ecx->f_24) * ((double)((struct o_1006e7d0_v6 *)esi)->f_8))) + ((double)ecx->f_34));
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ecx->f_0) * ((double)((struct o_1006e7d0_v6 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)ecx->f_10) * ((double)((struct o_1006e7d0_v6 *)esi)->f_4))) + xi_fr(pnx_fcw, ((double)ecx->f_20) * ((double)((struct o_1006e7d0_v6 *)esi)->f_8))) + ((double)ecx->f_30));
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg5->f_20)) + xi_fr(pnx_fcw, d2 * ((double)arg5->f_10))) + xi_fr(pnx_fcw, d3 * ((double)arg5->f_0))) + ((double)arg5->f_30));
        arg_0xc = (float)((float)d4);
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg5->f_24)) + xi_fr(pnx_fcw, d2 * ((double)arg5->f_14))) + xi_fr(pnx_fcw, d3 * ((double)arg5->f_4))) + ((double)arg5->f_34));
        arg_0x10 = (float)((float)d5);
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * ((double)arg5->f_c)) + xi_fr(pnx_fcw, d1 * ((double)arg5->f_2c))) + xi_fr(pnx_fcw, d2 * ((double)arg5->f_1c))) + ((double)arg5->f_3c));
        d7 = (double)g_103295d8;
        ((struct o_1006e7d0_v6 *)edi)->f_8 = (float)((float)d6);
        if (!(d6 < d7))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx));
            x0 = d6;
            if (x0 != ((double)g_103295d8))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
                x0 = (double)g_1032961c;
            }
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 1u, in_fswx));
            x0 = d6;
            x0 = -x0;
        }
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * xi_fr(pnx_fcw, ((double)g_1032961c) / x0)) + ((double)g_1032961c)) * ((double)arg_0x18));
        d9 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
        ((struct o_1006e7d0_v6 *)edi)->f_0 = (float)((float)d8);
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d9 * ((double)((uint32_t)arg_0x10)))) * ((double)arg_0x1c));
        ((struct o_1006e7d0_v6 *)edi)->f_4 = (float)((float)d10);
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = (uintptr_t)((((struct o_1006e7d0_v6 *)esi) + (1)));
            edi = (uintptr_t)((((struct o_1006e7d0_v6 *)edi) + (1)));
            goto L_1006e7ef;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006e7d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) CMoProcessor_fn_1006e7d0((struct o_1006e7d0_0 *)(uintptr_t)(a0), (struct o_10023290_v29 *)(uintptr_t)(a1), (struct o_10023290_v29 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12))
