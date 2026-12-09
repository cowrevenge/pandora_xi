/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_ab_10100580.h"

uint32_t game_compute_indirect_ab(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax)
{
(void)param2;
    const uint32_t addr = param1 + 0x34u;
    const uint8_t old_val = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    const uint8_t add_val = (uint8_t)(param3 & 0xFFu);
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(old_val + add_val)));
    
    /* eax holds param1 from the first mov instruction */
    return param1;
    return 0u;
}
