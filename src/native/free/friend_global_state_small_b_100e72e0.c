/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e72e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_global_state_small_b_100e72e0.h"

uint32_t friend_global_state_small_b(uint32_t param, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t global = 0x104df770u;

    uint32_t eax = xi_ld32(XI_PTR(unsigned char *, global) + (0));
    xi_st8(XI_PTR(unsigned char *, eax) + (664), (uint8_t)((uint8_t)param));

    eax = xi_ld32(XI_PTR(unsigned char *, global) + (0));
    xi_st8(XI_PTR(unsigned char *, eax) + (452), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (452)) | 0x4u)));

    *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint8_t)param;
    *out_edx = in_edx;

    return eax;
    return eax;
}
