/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e2e0 */
#define XI_TYPED
#include "Color_float_math_routine_1003e2e0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t Color_float_math_routine(struct o_1000c900_v111 *self, struct o_10026ef0_0 *arg1, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d13;
    double d5;
    double d9;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    self->f_2 = (uint8_t)((uint8_t)t2);
    *out_ecx = t3;
    *out_edx = t4;
    d5 = xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    self->f_1 = (uint8_t)((uint8_t)t6);
    *out_ecx = t7;
    *out_edx = t8;
    d9 = xi_fr(pnx_fcw, ((double)arg1->f_8) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    self->f_0 = (uint8_t)((uint8_t)t10);
    *out_edx = t12;
    d13 = xi_fr(pnx_fcw, ((double)arg1->f_c) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (uint32_t)(*out_edx);
    self->f_3 = (uint8_t)((uint8_t)t14);
    *out_edx = t15;
    return t14;
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Color_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) Color_float_math_routine((struct o_1000c900_v111 *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
