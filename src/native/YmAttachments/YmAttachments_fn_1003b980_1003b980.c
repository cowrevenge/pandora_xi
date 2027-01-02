/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b980 */
#define XI_TYPED
#include "YmAttachments_fn_1003b980_1003b980.h"

uintptr_t YmAttachments_fn_1003b980(struct o_1003b980_0 *arg1, struct o_1003b980_1 *arg2, struct o_1003b980_1 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d12;
    double d13;
    double d14;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t9;
    d1 = xi_fr(pnx_fcw, ((double)arg3->f_0) - ((double)arg2->f_0));
    d2 = (double)((float)xi_fr(pnx_fcw, d1 * d1));
    d3 = xi_fr(pnx_fcw, ((double)arg3->f_4) - ((double)arg2->f_4));
    d4 = (double)((float)xi_fr(pnx_fcw, d3 * d3));
    d5 = xi_fr(pnx_fcw, ((double)arg3->f_8) - ((double)arg2->f_8));
    d6 = (double)((float)xi_fr(pnx_fcw, d5 * d5));
    d7 = (double)((float)(-xi_fr(pnx_fcw, atan2(d5, d1))));
    d8 = (double)((float)xi_fr(pnx_fcw, atan2(d3, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d6 + d2))))));
    *out_eax = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    *out_edx = cow_f2bits(d7);
    t9 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t10 = XI_CALL_AT(0, (uintptr_t)((struct o_100364e0_v203 *)t9)->a_0[0].f_58_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)g_1047cf7c, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)((uint32_t)((uint32_t)cow_f2bits(d7))), (uintptr_t)((uint32_t)((uint32_t)cow_f2bits(d8))));
    t11 = (uint32_t)(*out_edx);
    d12 = xi_fr(pnx_fcw, ((double)arg1->f_30) + ((double)arg2->f_0));
    arg1->f_30 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, ((double)arg1->f_34) + ((double)arg2->f_4));
    arg1->f_34 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, ((double)arg1->f_38) + ((double)arg2->f_8));
    arg1->f_38 = (float)((float)d14);
    *out_edx = t11;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 + d4) + d2))));
    return t10;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_fn_1003b980(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) YmAttachments_fn_1003b980((struct o_1003b980_0 *)(uintptr_t)(a0), (struct o_1003b980_1 *)(uintptr_t)(a1), (struct o_1003b980_1 *)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
