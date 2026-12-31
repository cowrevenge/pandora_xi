/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10032cc0 */
#define XI_TYPED
#include "KzFQuat_KzFQuat_add_10032cc0.h"
#include "Quat_SetIdentityChained_10032a40.h"

uintptr_t KzFQuat_KzFQuat_add(struct o_10026ef0_0 *self, struct o_1000f790_1 *arg1, struct o_10026ef0_0 *arg2, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_14;
    float l_10;
    float l_c;
    float l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d2;
    double d3;
    double d4;
    l_14 = in_esi;
    (Quat_SetIdentityChained((struct x_KzFQuat *)(&l_10), &pnx_callee_eax, out_edx), pnx_callee_eax);
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_0) + ((double)self->f_0)));
    l_10 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_4) + ((double)self->f_4)));
    l_c = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)arg2->f_8) + ((double)self->f_8)));
    l_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, ((double)arg2->f_c) + ((double)self->f_c));
    arg1->f_0 = (uint32_t)cow_f2bits(d1);
    l_4 = (float)((float)((double)((float)d4)));
    arg1->f_4 = (uint32_t)cow_f2bits(d2);
    arg1->f_8 = (uint32_t)cow_f2bits(d3);
    arg1->f_c = (uint32_t)cow_f2bits((double)((float)d4));
    *out_edx = cow_f2bits((double)((float)d4));
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_KzFQuat_add(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) KzFQuat_KzFQuat_add((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))))
