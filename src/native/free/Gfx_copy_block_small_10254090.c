/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_copy_block_small_10254090.h"

uint32_t Gfx_copy_block_small(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t reg_edx = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x54u));
    esi = t1;
    edi = param_2;
    ecx = param_3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    ecx = param_3 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
    t2 = param_3 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x54u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x54u), (uint32_t)(t2));
    reg_edx = param_3;
    return (uint32_t)(uintptr_t)(param_1);
}
