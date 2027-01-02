/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274bc0 */
#define XI_TYPED
#include "SqVec_float_math_routine_a_10274bc0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t SqVec_float_math_routine_a(void *self, struct o_100e0800_v40 *arg1, struct o_10003890_v392 *arg2, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d11;
    double d2;
    double d3;
    double d7;
    uint32_t eax = 0u;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    if ((xi_fsw((double)arg2->f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)arg2->f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
        x0 = (double)g_10340b20;
    }
    else
    {
        eax = xi_fsw((double)arg2->f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
        x0 = (double)g_10340b24;
    }
    d1 = (double)arg2->f_4;
    if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x1 = (double)g_10340b20;
    }
    else
    {
        eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x1 = (double)g_10340b24;
    }
    d2 = (double)arg2->f_8;
    if ((xi_fsw(d2, (double)g_103295d8, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, (double)g_103295d8, (*pnx_top), 2u, in_fswx) & 0x4100u;
        x2 = (double)g_10340b20;
    }
    else
    {
        eax = xi_fsw(d2, (double)g_103295d8, (*pnx_top), 2u, in_fswx) & 0x4100u;
        x2 = (double)g_10340b24;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + ((double)arg2->f_0)) * ((double)((int32_t)g_103b27ac)));
    xi_fpush(pnx_st, pnx_top, d3);
    t4 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    arg1->f_0 = (uint16_t)((uint16_t)t4);
    *out_ecx = t5;
    *out_edx = t6;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + ((double)arg2->f_4)) * ((double)((int32_t)g_103b27ac)));
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    arg1->f_2 = (uint16_t)((uint16_t)t8);
    *out_edx = t10;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 + ((double)arg2->f_8)) * ((double)((int32_t)g_103b27ac)));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t13 = (uint32_t)(*out_edx);
    arg1->f_4 = (uint16_t)((uint16_t)t12);
    *out_edx = t13;
    return t12;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) SqVec_float_math_routine_a((void *)(uintptr_t)(a0), (struct o_100e0800_v40 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
