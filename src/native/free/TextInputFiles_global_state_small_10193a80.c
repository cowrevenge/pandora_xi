/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_global_state_small_10193a80.h"

uint32_t TextInputFiles_global_state_small(uint32_t eax, uint32_t ecx, uint32_t in_eax)
{
const uint32_t p = (XI_GLOBAL(uint32_t, 0x106626ccu));

    if (p == 0u)
    {
        /* or eax, 0xffffffff when eax == 0 */
        return 0xFFFFFFFFu;
    }

    /* lea ecx, [eax + 0xc]; jmp 0x10196310 */
    ((uint32_t (*)(void))(uintptr_t)0x10196310u)();
    return in_eax;
    return eax;
}
