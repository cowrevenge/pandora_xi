/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c28d0 */
#define XI_TYPED
#include "png_get_pixel_aspect_ratio_102c28d0.h"

uintptr_t png_get_pixel_aspect_ratio(uint32_t arg1, uintptr_t arg2, uintptr_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_102c2907;
    }
    if (arg2 == 0)
    {
        eax = arg2;
        goto L_102c2907;
    }
    if ((((struct o_102c28d0_1 *)arg2)->f_8 & 0x80u) == 0u)
    {
        eax = arg2;
        goto L_102c2907;
    }
    if (((struct o_102c28d0_1 *)arg2)->f_70 == 0u)
    {
        eax = arg2;
        goto L_102c2907;
    }
    ecx = ((struct o_102c28d0_1 *)arg2)->f_70;
    t1 = ((struct o_102c28d0_1 *)arg2)->f_74;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t1, 0u))) / ((double)((int32_t)ecx))));
    return t1;
L_102c2907:;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_pixel_aspect_ratio(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)png_get_pixel_aspect_ratio((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6)))
