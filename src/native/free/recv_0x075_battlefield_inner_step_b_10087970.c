/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x075_battlefield_inner_step_b_10087970.h"

uint32_t recv_0x075_battlefield_inner_step_b(uint32_t in_eax)
{
const uint32_t addr1 = 0x10480824u;
    const uint32_t addr2 = 0x104808a8u;

    uint8_t v1 = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr1) + (0)) & 0xFDu);
    xi_st8(XI_PTR(unsigned char *, addr1) + (0), (uint8_t)(v1));

    uint8_t v2 = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr2) + (0)) | 1u);
    xi_st8(XI_PTR(unsigned char *, addr2) + (0), (uint8_t)(v2));

    return (in_eax & 0xFFFFFF00u) | (uint32_t)v2;
    return 0u;
}
