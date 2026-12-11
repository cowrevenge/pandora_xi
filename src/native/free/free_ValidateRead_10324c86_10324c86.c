/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324c86.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ValidateRead_10324c86_10324c86.h"

uint32_t free_ValidateRead_10324c86(uint32_t param1, uint32_t param2)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x103292a0u));
    const uint32_t bad = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)target)(param1, param2);
    return (bad == 0u) ? 1u : 0u;
    return 0u;
}
