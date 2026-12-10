/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x077_entity_vis_inner_step_10087ae0.h"

void recv_0x077_entity_vis_inner_step(uint32_t arg1, uint32_t in_df)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    XI_GLOBAL(uint32_t, 0x10480980u) = (uint8_t)((XI_GLOBAL(uint32_t, 0x10480980u)) | 1u);
;
    esi = arg1;
    edi = 0x10480900u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x10480984u) = (uint8_t)((XI_GLOBAL(uint32_t, 0x10480984u)) | 2u);
;
    return;
}
