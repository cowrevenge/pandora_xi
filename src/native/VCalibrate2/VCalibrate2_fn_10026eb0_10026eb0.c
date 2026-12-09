/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10026eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

uint32_t VCalibrate2_fn_10026eb0(uint32_t *dest, uint32_t src, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = src;

    *out_edx = xi_ld32(XI_PTR(unsigned char *, src) + (0));
    *(uint32_t *)((char *)(dest) + 0u) = (uint32_t)(in_edx);
;

    *out_edx = xi_ld32(XI_PTR(unsigned char *, src) + (4));
    *(uint32_t *)((char *)(dest) + 4u) = (uint32_t)(in_edx);
;

    *out_eax = xi_ld32(XI_PTR(unsigned char *, src) + (8));
    *(uint32_t *)((char *)(dest) + 8u) = (uint32_t)(in_eax);
;

    return in_eax;
    return 0u;
}
