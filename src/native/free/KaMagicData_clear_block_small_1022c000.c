/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMagicData_clear_block_small_1022c000.h"

void KaMagicData_clear_block_small(uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;

    if (arg1 != 0u) goto L_1022c01e;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (2176)) < 0) goto L_1022c01e;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (2176));
    if ((int32_t)eax < 1024) goto L_1022c027;
L_1022c01e: ;
    edi = arg2;
    eax = 0u;
    ecx = 0x221u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
L_1022c027: ;
    return;
}
