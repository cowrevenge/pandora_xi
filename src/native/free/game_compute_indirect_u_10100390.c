/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_u_10100390.h"

uint32_t game_compute_indirect_u(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax)
{
(void)param2;
    const uint8_t cl = (uint8_t)param3;
    const uint32_t addr = param1 + 0x35u;
    const uint8_t val = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(val - cl)));
    
    /* eax holds the value loaded from [esp+4] which is param1 */
    return param1;
    return 0u;
}
