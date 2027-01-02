/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220350 */
#define XI_TYPED
#include "KaCompass_KaCompass_FlipTime_10220350.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "fn_10312090_10312090.h"
#include "map_format_grid_position_101f7600.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t KaCompass_KaCompass_FlipTime(uintptr_t self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_4_f;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)((int8_t)((struct o_10220350_0 *)self)->f_10);
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10014cf0(t1, 0u, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t3;
    *out_edx = t4;
    d6 = xi_fr(pnx_fcw, ((double)((float)((double)((int32_t)t1)))) - d5);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ((struct o_10220350_0 *)self)->f_10 = (uint8_t)((uint8_t)t7);
    if (((int8_t)t7) >= 0)
    {
        loc_4_f = (double)((float)((double)((int32_t)t1)));
        goto L_102203a8;
    }
    ecx = t8;
    edx = t9;
    loc_4_f = (double)((float)((double)((int32_t)t1)));
    t10 = g_10385ed0;
    ((struct o_10220350_0 *)self)->f_10 = (uint8_t)((uint8_t)t10);
    *out_ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
    t11 = (XI_AT(-16) map_format_grid_position(1u, reg_ebp, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t12 = (*out_ecx);
    if (t11 != 0)
    {
        eax = t11;
        ecx = t12;
        goto L_10220399;
    }
    eax = t11;
    ((struct o_10220350_0 *)self)->f_11 = (uint8_t)((uint8_t)eax);
    return self + 0x11u;
L_10220399:;
    fn_10312090((struct o_10001520_v178 *)(self + 0x11u), eax, 8u, eax, (*out_edx), out_edx);
L_102203a8:;
    return self + 0x11u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompass_KaCompass_FlipTime(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a2) KaCompass_KaCompass_FlipTime((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
