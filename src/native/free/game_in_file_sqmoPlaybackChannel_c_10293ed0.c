/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoPlaybackChannel_c_10293ed0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqmoPlaybackChannel_c_inner_step_10293f00.h"

void game_in_file_sqmoPlaybackChannel_c(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 24u, 272347732u, 1494u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (game_in_file_sqmoPlaybackChannel_c_inner_step(XI_CAST(uint32_t *, uVar1)), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
