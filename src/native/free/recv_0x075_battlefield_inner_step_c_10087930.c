/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x075_battlefield_inner_step_c_10087930.h"

void recv_0x075_battlefield_inner_step_c(uint32_t arg1, uint32_t in_df, uint32_t in_eax)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    XI_GLOBAL(uint32_t, 0x10480824u) = (uint8_t)((XI_GLOBAL(uint32_t, 0x10480824u)) | 2u);
;
    esi = arg1;
    edi = 0x10480828u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x104808a8u) = (uint8_t)((XI_GLOBAL(uint32_t, 0x104808a8u)) | 1u);
;
    return;
}
