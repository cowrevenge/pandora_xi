/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_global_state_small_10099250.h"

uint32_t recv_global_state_small()
{
    return -(((XI_GLOBAL(uint8_t, 0x10485824u)) & 0x20u) != 0u) & 0x104859c4u;
}
