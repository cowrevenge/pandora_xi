/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_copy_block_routine_100e0370.h"

uint32_t auction_copy_block_routine(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (16)) * 0x30u + 0x3aeb0u;
    edi = t1;
    eax = 0u;
    ecx = 0xcu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = arg3 + 0x11u;
    edi = t1 + 0x10u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, t1) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (16))));
    xi_st16(XI_PTR(unsigned char *, t1) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (14))));
    xi_st8(XI_PTR(unsigned char *, t1) + (8), (uint8_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(t3));
    xi_st16(XI_PTR(unsigned char *, t1) + (44), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (12))));
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) == 0u)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) & 0xffffff00u) | 1u;
        edx = t1;
    }
    else
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) & 0xffffff00u) | 1u;
        edx = t1;
        t4 = xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
        xi_st16(XI_PTR(unsigned char *, arg1) + (245222), (uint16_t)((uint16_t)t4));
        edx = (edx & 0xffff0000u) | t4;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
