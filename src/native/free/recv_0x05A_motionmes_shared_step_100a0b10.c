/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x05A_motionmes_shared_step_100a0b10.h"

uint32_t recv_0x05A_motionmes_shared_step(uint32_t param)
{
const uint32_t index = param & 0xFFFFu;
    const uint32_t addr = 0x1035b880u + index * 2u;
return (uint32_t)(uintptr_t)((uint32_t)(int32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, addr) + (0)));
    return 0u;
}
