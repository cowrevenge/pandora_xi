/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e330 */
#define XI_TYPED
#include "SkyDome_ScaleAlpha_1003e330.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t SkyDome_ScaleAlpha(struct o_1003e330_0 *self, struct o_10004ed0_0 *arg1, uintptr_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d3;
    uint32_t eax;
    uint32_t loc_4;
    uint32_t t2;
    uint32_t t4;
    uintptr_t t5;
    double x0;
    d1 = (double)arg_0x8;
    if (!(d1 < ((double)g_1032961c)))
    {
        goto L_1003e392;
    }
    t2 = self->f_3_1;
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)arg_0x8));
    if (!(d3 < ((double)g_103295d8)))
    {
        eax = (t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        loc_4 = t2;
        x0 = d3;
        xi_fpush(pnx_st, pnx_top, x0);
        t4 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        eax = (uint8_t)t4;
    }
    else
    {
        loc_4 = t2;
        x0 = d3;
        eax = 0u;
    }
    t5 = (((uint8_t)eax) << 0x18u) | ((uint32_t)self->f_0_4 & 0xffffffu);
    arg1->f_0 = t5;
    return (uintptr_t)arg1;
L_1003e392:;
    arg1->f_0 = self->f_0_4;
    return (uintptr_t)arg1;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_ScaleAlpha(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)SkyDome_ScaleAlpha((struct o_1003e330_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
