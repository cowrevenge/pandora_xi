/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"

uint32_t MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(unsigned char *self, uint32_t arg1)
{
uint32_t t1;

    t1 = xi_ld16(XI_PTR(unsigned char *, arg1 * 2u + xi_ld32(self + (8))));
    return t1;
    return 0u;
}
