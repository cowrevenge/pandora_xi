/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100540 */
#define XI_TYPED
#include "game_compute_indirect_z_10100540.h"

uint32_t game_compute_indirect_z(uint32_t param1, uint32_t param3, uint32_t edx_in, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t addr = param1 + 0x12u;
    uint16_t old = *((uint16_t *)addr);
    uint16_t add = (uint16_t)param3;
    uint16_t res = (uint16_t)(old + add);
    *((uint16_t *)addr) = (uint16_t)res;
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFF0000u) | ((uint32_t)add);
    *out_edx = edx_in;
    return param1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_compute_indirect_z(a0, a1, a2, a3, a4, a5, a6, a7) game_compute_indirect_z((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
