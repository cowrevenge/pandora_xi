/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_inner_step_b_100dbc70.h"

uint32_t ntGameInit_inner_step_b(uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;

    XI_GLOBAL(uint32_t, 0x10492db4u) = (uint32_t)(0x1048fed0u);
;
    edi = 0x1048fed0u;
    eax = 0u;
    ecx = 0xbb9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = (XI_GLOBAL(uint32_t, 0x10492db4u));
    xi_st8(XI_PTR(unsigned char *, t1) + (12001), (uint8_t)(2u));
    return (t1 & 0xffffff00u) | 1u;
    return eax;
}
