/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274810 */
#define XI_TYPED
#include "SqVec_do_Sub_10274810.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Sub_102749e0.h"

uint32_t SqVec_do_Sub(struct o_1001e6d0_1 *arg1, struct o_1001e6d0_1 *arg2, struct o_1001e6d0_1 *arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    struct x_YmMcb l_c;
    float l_8;
    float l_4;
#endif
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    l_10 = in_ebx;
    l_14 = in_esi;
    l_18 = in_edi;
    l_1c = (uintptr_t)arg2;
    l_20 = (uintptr_t)arg1;
    l_24 = (uintptr_t)(&l_c);
    *out_edx = in_edx;
    (SqVec_Sub((struct o_1001e6d0_1 *)(&l_c), arg1, arg2), 0u);
    t1 = (uint32_t)(*out_edx);
    l_28 = (uintptr_t)arg3;
    l_2c = (uintptr_t)(&l_c);
    *out_edx = t1;
    t2 = SqVec_Dot((struct o_1001e6d0_1 *)(&l_c), arg3, pnx_st, pnx_top, 0u);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * ((double)arg3->f_4)) + ((double)arg2->f_4)));
    l_8 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * ((double)arg3->f_8)) + ((double)arg2->f_8)));
    l_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, ((double)arg1->f_8) - d6);
    d8 = xi_fr(pnx_fcw, ((double)arg1->f_4) - d5);
    d9 = xi_fr(pnx_fcw, ((double)arg1->f_0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * ((double)arg3->f_0)) + ((double)arg2->f_0)));
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d7) + xi_fr(pnx_fcw, d8 * d8)) + xi_fr(pnx_fcw, d9 * d9)))));
    return t2;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_do_Sub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) SqVec_do_Sub((struct o_1001e6d0_1 *)(uintptr_t)(a0), (struct o_1001e6d0_1 *)(uintptr_t)(a1), (struct o_1001e6d0_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11)))
