/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070da0 */
#define XI_TYPED
#include "CMoProcessor_fn_10070da0_10070da0.h"

uintptr_t CMoProcessor_fn_10070da0(struct o_100235c0_2 *arg4, struct o_10023290_v29 *arg1, struct o_10023290_v29 *arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    if (((int32_t)arg3) <= 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)arg1;
        edx = (uintptr_t)arg2;
        esi = arg3;
    L_10070db5:;
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_10) * ((double)((struct o_1006e7d0_v6 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)ecx)->f_0) * ((double)arg4->f_0))) + xi_fr(pnx_fcw, ((double)arg4->f_20) * ((double)((struct o_1006e7d0_v6 *)ecx)->f_8))) + ((double)arg4->f_30));
        ((struct o_1006e7d0_v6 *)edx)->f_0 = (float)((float)d1);
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_14) * ((double)((struct o_1006e7d0_v6 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)ecx)->f_0) * ((double)arg4->f_4))) + xi_fr(pnx_fcw, ((double)arg4->f_24) * ((double)((struct o_1006e7d0_v6 *)ecx)->f_8))) + ((double)arg4->f_34));
        ((struct o_1006e7d0_v6 *)edx)->f_4 = (float)((float)d2);
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_18) * ((double)((struct o_1006e7d0_v6 *)ecx)->f_4)) + xi_fr(pnx_fcw, ((double)((struct o_1006e7d0_v6 *)ecx)->f_0) * ((double)arg4->f_8))) + xi_fr(pnx_fcw, ((double)arg4->f_28) * ((double)((struct o_1006e7d0_v6 *)ecx)->f_8))) + ((double)arg4->f_38));
        ((struct o_1006e7d0_v6 *)edx)->f_8 = (float)((float)d3);
        if (esi != 1u)
        {
            ecx = (uintptr_t)((((struct o_1006e7d0_v6 *)ecx) + (1)));
            edx = (uintptr_t)((((struct o_1006e7d0_v6 *)edx) + (1)));
            esi = esi - 1u;
            goto L_10070db5;
        }
        eax = (uintptr_t)arg4;
        edx = (uintptr_t)((((struct o_1006e7d0_v6 *)edx) + (1)));
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_10070da0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CMoProcessor_fn_10070da0((struct o_100235c0_2 *)(uintptr_t)(a0), (struct o_10023290_v29 *)(uintptr_t)(a1), (struct o_10023290_v29 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
