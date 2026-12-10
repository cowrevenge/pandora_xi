/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginSetChrInfo_100ef950.h"

uint32_t gcLoginSetChrInfo(uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    esi = arg2;
    edi = arg1 * 0x8cu + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13850u;
    ecx = 0x18u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return 1u;
    return 0u;
}
