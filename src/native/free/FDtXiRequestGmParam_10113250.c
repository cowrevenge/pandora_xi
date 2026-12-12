/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10113250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiRequestGmParam_10113250.h"

void FDtXiRequestGmParam(uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
const uint32_t counter_addr = 0x104E1B5Cu;

    uint16_t v = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, counter_addr) + (0)) + 1u);
    xi_st16(XI_PTR(unsigned char *, counter_addr) + (0), (uint16_t)(v));
    if (v == 0u)
    {
        xi_st16(XI_PTR(unsigned char *, counter_addr) + (0), (uint16_t)((uint16_t)1u));
    }

    uint32_t p = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100FC3C0u)(0xD4u, 0u, 0u);

    if (p != 0u)
    {
        uint16_t cx = xi_ld16(XI_PTR(unsigned char *, counter_addr) + (0));

        *out_ecx = (in_ecx & 0xFFFF0000u) | (uint32_t)cx;
        *out_eax = p;

        xi_st16(XI_PTR(unsigned char *, p) + (4), (uint16_t)(cx));
        xi_st16(XI_PTR(unsigned char *, p) + (6), (uint16_t)((uint16_t)0u));

        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100FC4D0u)(p, 8u, 0u);
    }
}
