/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2e6f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_sCAL_102c2e6f.h"

uint32_t png_get_sCAL(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
double d2;
    double d3;
    uint32_t t1;

    if (arg1 == 0u) goto L_102c2eaf;
    if (arg2 == 0u) goto L_102c2eaf;
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) & 0x4000u) == 0u) goto L_102c2eaf;
    t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (220));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    d2 = xi_ldf64(XI_PTR(unsigned char *, arg2) + (224));
    xi_stf64(XI_PTR(unsigned char *, arg4) + (0), (uint64_t)(d2));
    d3 = xi_ldf64(XI_PTR(unsigned char *, arg2) + (232));
    xi_stf64(XI_PTR(unsigned char *, arg5) + (0), (uint64_t)(d3));
    *out_edx = arg4;
    return 0x4000u;
L_102c2eaf: ;
    return 0u;
    return 0u;
}
