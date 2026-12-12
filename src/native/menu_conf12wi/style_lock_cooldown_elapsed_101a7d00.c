/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "style_lock_cooldown_elapsed_101a7d00.h"

uint32_t style_lock_cooldown_elapsed()
{
uint32_t eax = ((uint32_t (*)(void))(uintptr_t)0x100dc120u)();
    uint32_t v = (uint32_t)(eax - (XI_GLOBAL(uint32_t, 0x106627e4u)));

    /* cmp eax, 0x2328 / seta al: unsigned above, preserving upper bits of eax */
    return (v & 0xFFFFFF00u) | (v > 0x2328u ? 1u : 0u);
    return eax;
}
