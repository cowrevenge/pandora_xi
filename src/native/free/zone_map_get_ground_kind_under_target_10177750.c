/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_map_get_ground_kind_under_target_10177750.h"

uint32_t zone_map_get_ground_kind_under_target(uint32_t eax, uint32_t in_eax, uint32_t *out_ecx)
{
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10631F24u));
    *out_ecx = ecx;

    if (ecx == 0u)
    {
        /* xor al, al: clears only the low byte of eax, preserving the upper 24 bits. */
        return in_eax & 0xFFFFFF00u;
    }

    /* Tail jmp 0x10181930.  The target is entered with ecx set as above. */
    return ((uint32_t (*)(void))(uintptr_t)0x10181930u)();
    return 0u;
}
