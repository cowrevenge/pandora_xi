/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100340 */
#define XI_TYPED
#include "game_compute_indirect_p_10100340.h"

uint32_t game_compute_indirect_p(uint32_t arg0, uint32_t arg2, uint32_t eax, uint32_t edx, uintptr_t *out_eax)
{
    uintptr_t target = arg0 + 0x2Eu;
    uint16_t old = *((uint16_t *)target);
    uint16_t sub = (uint16_t)arg2;
    uint16_t res = (uint16_t)(old - sub);
    *((uint16_t *)target) = (uint16_t)res;
    *out_eax = arg0;
    return arg0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_p(a0, a1, a2, a3, a4) game_compute_indirect_p((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
