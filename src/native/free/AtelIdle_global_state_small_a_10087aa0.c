/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_global_state_small_a_10087aa0.h"

void AtelIdle_global_state_small_a(uint32_t arg1, uint32_t in_eax)
{
uint32_t t1;

    t1 = (XI_GLOBAL(uint32_t, 0x10480984u));
    XI_GLOBAL(uint32_t, 0x10480980u) = (uint8_t)((XI_GLOBAL(uint32_t, 0x10480980u)) & (uint8_t)~(uint8_t)arg1);
;
    XI_GLOBAL(uint32_t, 0x10480984u) = (uint8_t)((uint8_t)(t1 | 2u));
;
    return;
}
