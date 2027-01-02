/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032b50 */
#define XI_TYPED
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "Quat_SetIdentityChained_10032a40.h"

uintptr_t KzFQuat_KzFQuat_mul(struct o_10032a80_0 *self, struct o_1001b990_1 *arg1, struct o_10032b50_2 *arg2, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    l_20.f_0 = in_esi;
    (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_10), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)self->f_0)) - xi_fr(pnx_fcw, ((double)self->f_4) * ((double)arg2->f_0))));
    l_14.f_0 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)self->f_c)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)self->f_0)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)self->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)self->f_8)))));
    l_4.f_0 = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)self->f_0)) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)self->f_c))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_4) * ((double)arg2->f_8)) - xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)self->f_8)))));
    l_10.f_0 = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)self->f_c)) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)self->f_4))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)self->f_8)) - xi_fr(pnx_fcw, ((double)self->f_0) * ((double)arg2->f_8)))));
    l_c.f_0 = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)self->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)self->f_c)));
    arg1->f_0 = (uint32_t)cow_f2bits(d3);
    arg1->f_4 = (uint32_t)cow_f2bits(d4);
    d6 = (double)((float)xi_fr(pnx_fcw, d5 + d1));
    l_8.f_0 = (float)((float)d6);
    arg1->f_8 = (uint32_t)cow_f2bits(d6);
    arg1->f_c = (uint32_t)cow_f2bits(d2);
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_KzFQuat_mul(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) KzFQuat_KzFQuat_mul((struct o_10032a80_0 *)(uintptr_t)(a0), (struct o_1001b990_1 *)(uintptr_t)(a1), (struct o_10032b50_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7))))
