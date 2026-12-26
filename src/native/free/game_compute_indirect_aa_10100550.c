/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100550 */
#define XI_TYPED
#include "game_compute_indirect_aa_10100550.h"

uint32_t game_compute_indirect_aa(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t *out_ecx)
{
    (void)param2;
    uint32_t eax = param1;
    uint16_t cx = (uint16_t)param3;
    *out_ecx = ((*out_ecx) & 0xFFFF0000u) | ((uint32_t)cx);
    uintptr_t addr = eax + 0x12u;
    uint16_t old = *((uint16_t *)addr);
    uint16_t result = (uint16_t)(old - cx);
    *((uint16_t *)addr) = (uint16_t)result;
    return eax;
    return eax;
}
