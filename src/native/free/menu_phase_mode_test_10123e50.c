/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_phase_mode_test_10123e50.h"

uint32_t menu_phase_mode_test(uint32_t param)
{
const uint32_t mask = (XI_GLOBAL(uint32_t, 0x1036e3a0u));
    const uint32_t low = ((mask & param) != 0u) ? 1u : 0u;
    return (mask & 0xFFFFFF00u) | low;
    return 0u;
}
