/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032d30 */
#define XI_TYPED
#include "KzFQuat_KzFQuat_sub_10032d30.h"
#include "Quat_SetIdentityChained_10032a40.h"

void KzFQuat_KzFQuat_sub(struct o_10026ef0_0 *self, struct o_10026de0_0 *arg1, struct o_10026ef0_0 *arg2, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t l_14;
    struct o_n5134 l_10;
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d2;
    double d3;
    double d4;
    l_14 = in_esi;
    (Quat_SetIdentityChained((struct x_KzFQuat *)(&l_10), &pnx_callee_eax, out_edx), pnx_callee_eax);
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_0) - ((double)arg2->f_0)));
    l_10.f_0 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_4) - ((double)arg2->f_4)));
    *((float *)&l_10.p_4) = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_8) - ((double)arg2->f_8)));
    *((float *)&l_10.p_8) = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_c) - ((double)arg2->f_c)));
    *((float *)&l_10.p_c) = (float)((float)d4);
    arg1->f_0 = (uint32_t)cow_f2bits(d1);
    arg1->f_4 = (uint32_t)cow_f2bits(d2);
    arg1->f_8 = (uint32_t)cow_f2bits(d3);
    arg1->f_c = (uint32_t)cow_f2bits(d4);
    *out_edx = cow_f2bits(d4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_KzFQuat_sub(a0, a1, a2, a3, a4, a5, a6, a7, a8) KzFQuat_KzFQuat_sub((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
