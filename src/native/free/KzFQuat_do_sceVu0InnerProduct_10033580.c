/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033580 */
#define XI_TYPED
#include "KzFQuat_do_sceVu0InnerProduct_10033580.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"

void KzFQuat_do_sceVu0InnerProduct(void *self, struct o_10033580_1 *arg1, struct o_10026ef0_0 *arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    float l_10;
    float l_c;
    float l_8;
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
    l_14 = in_esi;
    l_18 = in_edi;
    t1 = ((struct o_10026ef0_0 *)arg_0xc);
    l_1c = (uintptr_t)t1;
    l_20 = (uintptr_t)arg2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    sceVu0InnerProduct((struct o_1001e6d0_1 *)arg2, (struct o_1001e6d0_1 *)t1, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    arg_0xc = (float)((float)d4);
    l_24 = (uintptr_t)t1;
    l_28 = (uintptr_t)arg2;
    l_2c = (uintptr_t)(&l_10);
    *out_edx = t3;
    sceVu0OuterProduct((uintptr_t)(&l_10), (struct o_1001e6d0_1 *)arg2, (struct o_1001e6d0_1 *)t1, (*out_edx), pnx_st, pnx_top, 0u, &pnx_callee_eax, out_edx);
    t5 = (uint32_t)(*out_edx);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)t1->f_c)) + xi_fr(pnx_fcw, ((double)t1->f_8) * ((double)arg2->f_c))) + ((double)l_8)));
    l_8 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t1->f_c) * ((double)arg2->f_c)) - ((double)((uint32_t)arg_0xc)));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t1->f_c) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)t1->f_0) * ((double)arg2->f_c))) + ((double)l_10));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)t1->f_c)) + xi_fr(pnx_fcw, ((double)t1->f_4) * ((double)arg2->f_c))) + ((double)l_c));
    arg1->f_c = (float)((float)d7);
    arg1->f_8 = (uint32_t)cow_f2bits(d6);
    arg1->f_0 = (float)((float)d8);
    arg1->f_4 = (float)((float)d9);
    *out_edx = t5;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_do_sceVu0InnerProduct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) KzFQuat_do_sceVu0InnerProduct((void *)(uintptr_t)(a0), (struct o_10033580_1 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
