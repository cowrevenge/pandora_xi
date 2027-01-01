/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"

void game_in_file_sqshDraw_shared_step_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x918u), (uint32_t)(param_1));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x940u), (uint32_t)(param_2));
    return;
}
