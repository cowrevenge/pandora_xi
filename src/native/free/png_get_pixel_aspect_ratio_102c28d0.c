/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c28d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_pixel_aspect_ratio_102c28d0.h"

uint32_t png_get_pixel_aspect_ratio(uint32_t arg1, uint32_t arg2, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_102c2907;
    }
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_102c2907;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 0x80u) == 0u)
    {
        eax = arg2;
        goto L_102c2907;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (112)) == 0u)
    {
        eax = arg2;
        goto L_102c2907;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (112));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (116));
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t1, 0u) / (double)(int32_t)ecx));
    return t1;
L_102c2907: ;
    *out_edx = 0u;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
    return eax;
}
