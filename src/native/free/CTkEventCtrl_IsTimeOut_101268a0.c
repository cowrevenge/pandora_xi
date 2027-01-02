/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101268a0 */
#define XI_TYPED
#include "CTkEventCtrl_IsTimeOut_101268a0.h"
#include "CTkEventCtrl_EndOneEventMenber_10126a90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CTkEventCtrl_IsTimeOut(uintptr_t self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d4;
    uintptr_t eax;
    uint32_t edx;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((((struct o_101268a0_0 *)self)->f_20 & 2u) == 0u)
    {
        eax = in_eax;
        goto L_101268de;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)((struct o_101268a0_0 *)self)->f_28 - t5;
    t7 = ((struct o_101268a0_0 *)self)->f_28;
    ((struct o_101268a0_0 *)self)->f_28 = t6;
    t8 = ((uint32_t)((struct o_101268a0_0 *)self)->f_2c - ((uint32_t)(((int32_t)t5) >> 0x1fu))) - ((uint32_t)t7 < t5);
    ((struct o_101268a0_0 *)self)->f_2c = t8;
    if (((int32_t)t8) > 0)
    {
        eax = t8;
        goto L_101268de;
    }
    eax = t8;
    edx = (uint32_t)(((int32_t)t5) >> 0x1fu);
    sf = ((int32_t)t8) < 0;
    if (sf)
    {
        goto L_101268d3;
    }
    if (((struct o_101268a0_0 *)self)->f_28 != 0)
    {
        eax = ((struct o_101268a0_0 *)self)->f_28;
        goto L_101268de;
    }
    eax = ((struct o_101268a0_0 *)self)->f_28;
L_101268d3:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-8) CTkEventCtrl_EndOneEventMenber(0u, self, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, 0u, in_zf, reg_ebx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
L_101268de:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_IsTimeOut(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) CTkEventCtrl_IsTimeOut((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
