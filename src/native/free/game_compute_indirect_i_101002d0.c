/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101002d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_i_101002d0.h"

uint32_t game_compute_indirect_i(unsigned char *self, uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax)
{
(void)self;
    (void)param2;
    /* eax = param1 ([esp+4]), cl = param3 ([esp+0xc]) */
    const uint32_t addr = param1 + 0x2au;
    const uint8_t old_val = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    const uint8_t new_val = (uint8_t)(old_val + param3);
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)(new_val));
    /* eax holds param1 from the first mov instruction */
    return param1;
    return eax;
}
