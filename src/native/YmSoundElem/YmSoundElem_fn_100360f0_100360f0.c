/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100360f0 */
#define XI_TYPED
#include "YmSoundElem_fn_100360f0_100360f0.h"
#include "SqsSeStop_10246020.h"
#include "SqsSeVolumeDirect_10038470.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmSoundElem_fn_100360f0(void *self, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d1;
    double d2;
    uint32_t eax;
    uintptr_t ecx;
    double loc_4_f;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103516fc) * ((double)g_103516f8)) * ((double)arg_0x4)) * ((double)g_1032a34c)));
    if (g_104638f5.f_0 == 0u)
    {
        loc_4_f = d1;
        goto L_1003616b;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_104638f5.f_0;
    loc_4_f = d1;
    d2 = (double)arg_0x4;
    if (!(d2 <= ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_1003614a;
    }
    if (g_1046393c == 0)
    {
        goto L_10036164;
    }
    ecx = (uintptr_t)g_1046393c;
    {
        pnx_callee_eax = reg_eax;
        (SqsSeStop((uintptr_t)g_10463920, g_1046391c, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    ((struct o_10463909 *)((unsigned char *)&g_10463908.f_0_4 + 1))->f_0_1 = (uint8_t)1u;
    return reg_eax;
L_1003614a:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    xi_fpush(pnx_st, pnx_top, loc_4_f);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    SqsSeVolumeDirect((uintptr_t)g_10463920, t3, 0u, reg_eax, &pnx_callee_eax);
L_10036164:;
    ((struct o_10463909 *)((unsigned char *)&g_10463908.f_0_4 + 1))->f_0_1 = (uint8_t)1u;
L_1003616b:;
    return reg_eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_fn_100360f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)YmSoundElem_fn_100360f0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
