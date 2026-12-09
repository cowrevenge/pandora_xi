/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_set_last_target_index_100fc320.h"

void player_set_last_target_index(uint32_t arg1)
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st16(XI_PTR(unsigned char *, eax) + (265642), (uint16_t)((uint16_t)arg1));
    }
    return;
}
