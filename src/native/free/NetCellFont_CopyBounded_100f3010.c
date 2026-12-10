/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f3010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_CopyBounded_100f3010.h"

void NetCellFont_CopyBounded(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if (arg2 == 0u) goto L_100f303e;
    esi = arg2;
    edi = arg1;
    ecx = arg3 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg3 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg1 + arg3 - 1u), (uint8_t)(0u));
    return;
L_100f303e: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    return;
}
