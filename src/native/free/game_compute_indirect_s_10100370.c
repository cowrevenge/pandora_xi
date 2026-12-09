/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_s_10100370.h"

uint32_t game_compute_indirect_s(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax)
{
(void)param2;
    const uint32_t addr = param1 + 0x35u;
    const uint8_t old_val = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    const uint8_t add_val = (uint8_t)(param3 & 0xFFu);
    const uint8_t new_val = (uint8_t)(old_val + add_val);
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)(new_val));
    
    /* eax holds param1 from the first instruction */
    return param1;
    return 0u;
}
