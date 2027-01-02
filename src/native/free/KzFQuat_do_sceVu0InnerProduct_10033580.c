/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033580 */
#define XI_TYPED
#include "KzFQuat_do_sceVu0InnerProduct_10033580.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"

uintptr_t KzFQuat_do_sceVu0InnerProduct(void *self, struct o_10033580_1 *arg1, struct o_10026ef0_0 *arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    struct o_10026ef0_0 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t5;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    t1 = ((struct o_10026ef0_0 *)arg_0xc);
    l_1c.f_0 = (uintptr_t)t1;
    l_20.f_0 = (uintptr_t)arg2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    sceVu0InnerProduct((struct o_10003890_v392 *)arg2, (struct o_10003890_v392 *)t1, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    arg_0xc = xi_as_u32((float)((float)d4));
    l_24.f_0 = (uintptr_t)t1;
    l_28.f_0 = (uintptr_t)arg2;
    l_2c.f_0 = (uintptr_t)(&l_10);
    *out_edx = t3;
    (XI_AT(-48) sceVu0OuterProduct((uintptr_t)(&l_10), (struct o_10003890_v392 *)arg2, (struct o_10003890_v392 *)t1, (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t5 = (uint32_t)(*out_edx);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)t1->f_c)) + xi_fr(pnx_fcw, ((double)t1->f_8) * ((double)arg2->f_c))) + ((double)l_8.f_0)));
    l_8.f_0 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t1->f_c) * ((double)arg2->f_c)) - ((double)xi_as_f32((uint32_t)arg_0xc)));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t1->f_c) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)t1->f_0) * ((double)arg2->f_c))) + ((double)l_10.f_0));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)t1->f_c)) + xi_fr(pnx_fcw, ((double)t1->f_4) * ((double)arg2->f_c))) + ((double)l_c.f_0));
    arg1->f_c = (float)((float)d7);
    arg1->f_8 = (uint32_t)cow_f2bits(d6);
    arg1->f_0 = (float)((float)d8);
    arg1->f_4 = (float)((float)d9);
    *out_edx = t5;
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_do_sceVu0InnerProduct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) KzFQuat_do_sceVu0InnerProduct((void *)(uintptr_t)(a0), (struct o_10033580_1 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
