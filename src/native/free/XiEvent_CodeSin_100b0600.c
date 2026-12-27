/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0600 */
#define XI_TYPED
#include "XiEvent_CodeSin_100b0600.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiEvent_CodeSin(struct o_100afec0_0 *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d3;
    double d7;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_1032d694)));
    *out_edx = t2;
    t4 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)t4)) * xi_fr(pnx_fcw, sin(d3)));
    xi_fpush(pnx_st, pnx_top, -d7);
    t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t9 = (uint32_t)(*out_edx);
    ((XI_AT(-12) XiEvent_setwork((uintptr_t)self, 1u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSin(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) XiEvent_CodeSin((struct o_100afec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
