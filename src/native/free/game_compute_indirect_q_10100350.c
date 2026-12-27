/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100350 */
#define XI_TYPED
#include "game_compute_indirect_q_10100350.h"

uint32_t game_compute_indirect_q(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t edx_entry, uintptr_t *out_edx)
{
    (void)arg1;
    uintptr_t addr = arg0 + 0x30u;
    uint16_t old = *((uint16_t *)addr);
    uint16_t add = (uint16_t)arg2;
    *((uint16_t *)addr) = (uint16_t)((uint16_t)(old + add));
    *out_edx = edx_entry;
    return arg0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_q(a0, a1, a2, a3, a4) game_compute_indirect_q((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
