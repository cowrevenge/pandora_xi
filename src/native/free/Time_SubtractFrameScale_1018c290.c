/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c290 */
#define XI_TYPED
#include "Time_SubtractFrameScale_1018c290.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t Time_SubtractFrameScale(struct o_10037ef0_v12 *self, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d4;
    double d5;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = xi_fr(pnx_fcw, d4 * ((double)g_1033685c));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = t6 + (uint32_t)self->f_0;
    t8 = self->f_0;
    self->f_0 = t7;
    return (t6 & 0xffffff00u) | (((int32_t)(t6 + (uint32_t)t8)) < 0);
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Time_SubtractFrameScale(a0, a1, a2, a3, a4, a5, a6, a7, a8) Time_SubtractFrameScale((struct o_10037ef0_v12 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
