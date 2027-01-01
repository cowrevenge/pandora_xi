/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e660 */
#define XI_TYPED
#include "SkyDome_AddScaledToByte3_1003e660.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t SkyDome_AddScaledToByte3(struct o_1003e660_0 *self, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d3;
    double d4;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t5;
    uint32_t t6;
    t1 = self->f_3;
    t2 = g_1047bfa8;
    d3 = xi_fr(pnx_fcw, ((double)((struct o_10040220_v657 *)g_1047bfa8)->f_eac) * ((double)((int32_t)arg_0x4)));
    arg_0x4 = t1;
    *out_edx = in_edx;
    d4 = xi_fr(pnx_fcw, d3 + ((double)((int32_t)arg_0x4)));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_edx);
    self->f_3 = (uint8_t)((uint8_t)t5);
    *out_edx = t6;
    return t5;
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_AddScaledToByte3(a0, a1, a2, a3, a4, a5, a6, a7, a8) SkyDome_AddScaledToByte3((struct o_1003e660_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
