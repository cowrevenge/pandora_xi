/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101375e0 */
#define XI_TYPED
#include "CTkSpoolMsgData_NeckCalc_101375e0.h"

/* not converted yet: CTkInputCtrl_fn_10014cf0 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#define CTkInputCtrl_fn_10014cf0(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10014cf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (a2), (a3), (a4)))
#else
extern uintptr_t CTkInputCtrl_fn_10014cf0(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CTkSpoolMsgData_NeckCalc(struct o_101375e0_0 *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d4;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uintptr_t t6;
    if (((int32_t)self->f_140) <= 0)
    {
        eax = self->f_140;
        goto L_10137625;
    }
    eax = self->f_140;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)self->f_140 - ((uint32_t)((int16_t)t5));
    self->f_140 = t6;
    if (((int32_t)t6) > 0)
    {
        eax = t6;
    }
    else
    {
        eax = t6;
        self->f_140 = 0u;
        self->f_14a = (uint16_t)2u;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10137625:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsgData_NeckCalc(a0, a1, a2, a3, a4, a5, a6, a7) CTkSpoolMsgData_NeckCalc((struct o_101375e0_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
