/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100faca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZone_global_state_small_100faca0.h"

uint32_t gcZone_global_state_small(uint32_t arg1, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281516));
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16764), (uint32_t)(t2));
    *out_edx = arg1;
    return (t3 & 0xffffff00u) | 1u;
    return 0u;
}
