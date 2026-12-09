/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ad30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Attach_SetTranslation_1006ad30.h"

uint32_t Attach_SetTranslation(uint32_t dest, uint32_t src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t ecx;

    *out_ecx = src;
    *out_eax = dest;

    edx = xi_ld32(XI_PTR(unsigned char *, src) + (0));
    *out_edx = edx;
    xi_st32(XI_PTR(unsigned char *, dest) + (48), (uint32_t)(edx));

    edx = xi_ld32(XI_PTR(unsigned char *, src) + (4));
    *out_edx = edx;
    xi_st32(XI_PTR(unsigned char *, dest) + (52), (uint32_t)(edx));

    ecx = xi_ld32(XI_PTR(unsigned char *, src) + (8));
    *out_ecx = ecx;
    xi_st32(XI_PTR(unsigned char *, dest) + (56), (uint32_t)(ecx));

    return dest;
    return 0u;
}
