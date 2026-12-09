/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvProc_P7GC_ZONE_shared_step_a_100dd570.h"

uint32_t RecvProc_P7GC_ZONE_shared_step_a(uint32_t obj)
{
const uint32_t addr = obj + 0x109Cu;
    xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, addr) + (0)) + 1u));

    return (obj & 0xFFFFFF00u) | 1u;
    return 0u;
}
