/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_clear_block_small_100f8c20.h"

uint32_t recv_clear_block_small(uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;

    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edi = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x464cu;
    eax = 0u;
    ecx = 0x463u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t2) + (22476), (uint32_t)(3u));
    *out_edx = t1;
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}
