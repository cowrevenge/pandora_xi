/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100882c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_is_camping_flag_100882c0.h"

uint32_t player_is_camping_flag(uint32_t in_eax)
{
return (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047d6a0u)) != 0u;
    return 0u;
}
