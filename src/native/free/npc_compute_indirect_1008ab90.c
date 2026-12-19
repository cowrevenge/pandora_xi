/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008ab90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "npc_compute_indirect_1008ab90.h"

uint32_t npc_compute_indirect(uint32_t param)
{
const uint32_t addr = 0x1047d6a8u + (param * 4u);
return (uint32_t)(uintptr_t)((uint32_t)(xi_ld8(XI_PTR(unsigned char *, addr) + (0)) & 1u));
    return 0u;
}
