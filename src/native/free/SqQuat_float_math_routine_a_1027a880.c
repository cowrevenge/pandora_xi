/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a880 */
#define XI_TYPED
#include "SqQuat_float_math_routine_a_1027a880.h"

uintptr_t SqQuat_float_math_routine_a(struct o_1027a880_0 *self, struct o_10005a40_v6653 *arg2, struct o_1027a880_2 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6653 *l_4;
    double d1;
    double d2;
    double d4;
    double d9;
    struct o_10005a40_v6653 *t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + ((int32_t)in_ebp) * 4))) + ((double)(*(float *)((unsigned char *)self + ((int32_t)in_ebx) * 4)))) * xi_fr(pnx_fcw, ((double)g_10329a08) / xin0));
    d2 = xi_fr(pnx_fcw, ((double)g_10329a08) / xin0);
    in_eax->a_0[(int32_t)in_esi] = (float)((float)d1);
    t3 = l_4;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_n23318 *)&self->a_0[(int32_t)in_edx])->a_0[(int32_t)in_edi]) + ((double)((struct o_n23318 *)&self->a_0[(int32_t)in_edi])->a_0[(int32_t)in_edx])) * d2);
    in_eax->a_0[(int32_t)in_edi] = (float)((float)d4);
    t5 = l_8.f_0;
    t6 = l_c.f_0;
    t7 = l_10.f_0;
    t8 = l_14.f_0;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)t3->f_0)) * d2);
    in_eax->a_0[3] = (float)((float)d9);
    *out_ebx = t5;
    *out_esi = t7;
    *out_edi = t8;
    *out_ebp = t6;
    *out_edx = (uintptr_t)t3;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return (uintptr_t)in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_float_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)SqQuat_float_math_routine_a((struct o_1027a880_0 *)(uintptr_t)(a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (struct o_1027a880_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
