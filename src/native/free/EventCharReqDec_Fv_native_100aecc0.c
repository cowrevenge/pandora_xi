/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aecc0 */
#define XI_TYPED
#include "EventCharReqDec_Fv_native_100aecc0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "event_flag_bitmap_clear_100aece0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t EventCharReqDec_Fv_native(void *self, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    t7 = g_104886f0 - ((uint32_t)eax);
    t8 = g_104886f0;
    g_104886f0 = t7;
    if (((int32_t)(t8 - ((uint32_t)eax))) >= 0)
    {
        goto L_100aecdf;
    }
    ecx = t7;
    *out_edx = edx;
    return (uint32_t)event_flag_bitmap_clear();
L_100aecdf:;
    return (uint32_t)eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventCharReqDec_Fv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8) EventCharReqDec_Fv_native((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
