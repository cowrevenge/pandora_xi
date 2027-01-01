/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189870 */
#define XI_TYPED
#include "color_lerp_bytes_10189870.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t color_lerp_bytes(uintptr_t arg1, uint32_t arg3, uintptr_t arg_0x8, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_ebx = 0u;
    uint32_t in_ebx = 0u;
    double d2;
    uint32_t eax;
    uint32_t t1;
    uint32_t t3;
    t1 = ((uint8_t)arg_0x8) - ((uint8_t)arg3);
    arg_0x8 = t1;
    d2 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)arg_0x10));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t3;
    *((uint8_t *)arg1) = (uint8_t)((uint8_t)(((uint8_t)arg3) + ((uint8_t)eax)));
    reg_ebx = in_ebx;
    return (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)arg3) + ((uint8_t)eax)));
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define color_lerp_bytes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) color_lerp_bytes((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
