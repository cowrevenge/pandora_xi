/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035fb0 */
#define XI_TYPED
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "SqsSeVolumeDirect_10038470.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YmSoundElem__SetZoneVolume(void *self, uintptr_t in_edx, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d2;
    double d3;
    double d4;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    t1 = g_10463914;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103516fc) * ((double)g_103516f8)) * ((double)arg_0x4));
    d3 = (double)g_10351708;
    g_10351708 = (float)d2;
    if (t1 == 0)
    {
        eax = t1;
        x0 = d3;
        goto L_1003600e;
    }
    eax = t1;
    x0 = d3;
    if (g_104638f5.f_0 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5.f_0;
        goto L_1003600e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5.f_0;
    if (x0 == ((double)g_10351708))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10351708, (*pnx_top), 0u, in_fswx));
        goto L_10036010;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10351708, (*pnx_top), 0u, in_fswx));
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    d4 = xi_fr(pnx_fcw, ((double)g_10351708) * ((double)g_1032a34c));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_eax = g_10463910;
    t8 = g_10463910;
    t9 = SqsSeVolumeDirect(t8, t5, 0u, (uint32_t)eax, out_eax);
    return t9;
L_1003600e:;
L_10036010:;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem__SetZoneVolume(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)YmSoundElem__SetZoneVolume((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
