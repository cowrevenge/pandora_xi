/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_game_do_isInputOn_wrapper_10123110.h"
#include "game_do_game_do_isInputOn_10123120.h"

void game_do_game_do_isInputOn_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;
*out_eax = game_do_game_do_isInputOn(XI_CAST(unsigned char *, (*out_ecx)), 48u, (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
