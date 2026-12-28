/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_copy_block_routine_b_100ec9f0.h"

uint32_t item_copy_block_routine_b(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    xi_st8(XI_PTR(unsigned char *, arg1) + (103706), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (12))));
    xi_st16(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (13)) * 0x2cu + 0x19308u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (10))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (13)) * 0x2cu + 0x1930cu), (uint32_t)(t1));
    t2 = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (13));
    xi_st8(XI_PTR(unsigned char *, arg1 + (uint8_t)t2 * 0x2cu + 0x1930au), (uint8_t)((uint8_t)t2));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg3) + (13));
    edi = arg1 + t3 * 0x2cu + 0x19318u;
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t4 = xi_ld8(XI_PTR(unsigned char *, arg3) + (13));
    esi = arg3 + 0xeu;
    edi = arg1 + ((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (13))) * 0x2cu + 0x19318u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, arg1) + (103704), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (8))));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t5) + (103696), (uint32_t)(3u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103707), (uint8_t)(1u));
    *out_edx = t5;
    return (uint32_t)(eax);
}
