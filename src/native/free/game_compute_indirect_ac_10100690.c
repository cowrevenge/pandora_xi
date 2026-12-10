/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_compute_indirect_ac_10100690.h"

uint32_t game_compute_indirect_ac(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t eax)
{
    uint32_t addr = 0u;
(void)arg2;
    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3Eu));
    const uint8_t old_val = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
    const uint8_t new_val = (uint8_t)(old_val - arg3);
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)(new_val));
    
    /* eax holds the value of the first stack argument (self) after the mov */
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
