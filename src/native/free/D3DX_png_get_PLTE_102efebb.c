/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102efebb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_get_PLTE_102efebb.h"

uint32_t D3DX_png_get_PLTE(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    if (arg1 == 0u) goto L_102efeeb;
    if (arg2 == 0u) goto L_102efeeb;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 8u) == 0u) goto L_102efeeb;
    if (arg3 == 0u) goto L_102efeeb;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg2) + (20));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t2));
    *out_edx = t1;
    return 8u;
L_102efeeb: ;
    return 0u;
    return 0u;
}
