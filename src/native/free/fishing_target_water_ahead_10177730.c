/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fishing_target_water_ahead_10177730.h"

uint32_t fishing_target_water_ahead(uint32_t eax, uint32_t ecx, uint32_t in_eax)
{
const uint32_t obj = (XI_GLOBAL(uint32_t, 0x10631f24u));

    if (obj == 0u)
    {
        /* xor al, al leaves the upper 24 bits of eax unchanged. */
        return in_eax & 0xFFFFFF00u;
    }

    /* Tail call: the original jumps with ecx = obj.  The callee uses a bare ret. */
    return ((uint32_t (*)(void))(uintptr_t)0x101815d0u)();
    return 0u;
}
