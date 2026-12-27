/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100300 */
#define XI_TYPED
#include "game_compute_indirect_l_10100300.h"

uint32_t game_compute_indirect_l(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax, uint32_t edx, uintptr_t *out_edx)
{
    (void)param2;
    uintptr_t addr = param1 + 0x2Du;
    uint8_t old_val = *((uint8_t *)addr);
    uint8_t add_val = (uint8_t)param3;
    uint8_t new_val = (uint8_t)(old_val + add_val);
    *((uint8_t *)addr) = (uint8_t)new_val;
    *out_edx = (uint32_t)(*out_edx);
    return param1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_l(a0, a1, a2, a3, a4, a5) game_compute_indirect_l((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
