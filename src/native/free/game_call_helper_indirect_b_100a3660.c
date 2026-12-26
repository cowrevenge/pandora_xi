/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_call_helper_indirect_b_100a3660.h"
#include "game_call_helper_indirect_b_shared_step_100a3640.h"

void game_call_helper_indirect_b(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    game_call_helper_indirect_b_shared_step(&pnx_callee_eax);
    uVar1 = (uint16_t)pnx_callee_eax;
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
