/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoUtil_wrapper_a_10293040.h"
#include "game_in_file_sqmoUtil_1027d620.h"

void game_in_file_sqmoUtil_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (game_in_file_sqmoUtil(xi_ld32(XI_PTR(unsigned char *, param_1) + (80)), xi_ld32(XI_PTR(unsigned char *, param_1) + (28)), param_2, XI_CAST(uint32_t *, param_1 + 0x54), (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
