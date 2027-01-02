/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274760 */
#define XI_TYPED
#include "SqVec_do_Dot_10274760.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Sub_102749e0.h"

uint32_t SqVec_do_Dot(void *self, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct x_YmMcb l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d5;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10003890_v392 *esi;
    struct o_10003890_v392 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    l_10.f_0 = in_esi;
    t1 = ((struct o_10003890_v392 *)arg_0xc);
    l_14.f_0 = (uintptr_t)t1;
    l_18.f_0 = (uintptr_t)t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (uint32_t)SqVec_Dot(t1, t1, pnx_st, pnx_top, 0u);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    l_8.f_0 = (float)d5;
    arg_0xc = (uintptr_t)(*(uint32_t *)&l_8.f_0);
    if (!(d5 < g_10340b18))
    {
        ecx = t3;
        edx = t4;
        esi = t1;
        goto L_1027478e;
    }
    eax = (t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, g_10340b18, (*pnx_top), 0u, in_fswx));
    edx = t4;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_1027478e:;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)arg2;
    l_20.f_0 = (uintptr_t)arg1;
    l_24.f_0 = (uintptr_t)(&l_c);
    *out_edx = edx;
    (SqVec_Sub((struct o_10003890_v392 *)(&l_c), arg1, arg2), 0u);
    t6 = (uint32_t)(*out_edx);
    l_28.f_0 = (uintptr_t)esi;
    l_2c.f_0 = (uintptr_t)(&l_c);
    *out_edx = t6;
    t7 = (uint32_t)SqVec_Dot((struct o_10003890_v392 *)(&l_c), esi, pnx_st, pnx_top, 0u);
    t8 = (uint32_t)(*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    d10 = xi_fr(pnx_fcw, d9 / ((double)((uint32_t)arg_0xc)));
    d11 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * ((double)esi->f_4)) + ((double)arg2->f_4)));
    l_8.f_0 = (float)((float)d11);
    d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * ((double)esi->f_8)) + ((double)arg2->f_8)));
    l_4.f_0 = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, ((double)arg1->f_8) - d12);
    d14 = xi_fr(pnx_fcw, ((double)arg1->f_4) - d11);
    d15 = xi_fr(pnx_fcw, ((double)arg1->f_0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * ((double)esi->f_0)) + ((double)arg2->f_0)));
    *out_edx = t8;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15)));
    return t7;
    return eax;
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
#define SqVec_do_Dot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) SqVec_do_Dot((void *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
