/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aecc0 */
#define XI_TYPED
#include "EventCharReqDec_Fv_native_100aecc0.h"

/* not converted yet: CTkInputCtrl_fn_10014cf0 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#define CTkInputCtrl_fn_10014cf0(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10014cf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (a2), (a3), (a4)))
#else
extern uintptr_t CTkInputCtrl_fn_10014cf0(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
/* not converted yet: event_flag_bitmap_clear */
#ifdef XI_JUDGE32
#include "event_flag_bitmap_clear_100aece0.h"
#define event_flag_bitmap_clear() (event_flag_bitmap_clear)()
#else
extern void event_flag_bitmap_clear(void);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void EventCharReqDec_Fv_native(void *self, uintptr_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_edx);
    t7 = g_104886f0 - t5;
    t8 = g_104886f0;
    g_104886f0 = t7;
    if (((int32_t)(t8 - t5)) >= 0)
    {
        goto L_100aecdf;
    }
    eax = t5;
    ecx = t7;
    edx = t6;
    *out_edx = edx;
    event_flag_bitmap_clear();
    return;
    return;
L_100aecdf:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventCharReqDec_Fv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8) EventCharReqDec_Fv_native((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
