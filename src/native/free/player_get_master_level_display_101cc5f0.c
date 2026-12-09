/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_get_master_level_display_101cc5f0.h"

uint32_t player_get_master_level_display()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x10485689u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10485689u));
        goto L_101cc5fc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10485689u));
    return eax;
L_101cc5fc: ;
    return eax + 0x63u;
    return eax;
}
