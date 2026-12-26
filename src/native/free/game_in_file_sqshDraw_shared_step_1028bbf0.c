/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028bbf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "SqgxShape_FillBuffers_1028ab70.h"

uint32_t game_in_file_sqshDraw_shared_step(uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x1099d200u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2456)) == 0) {
        return 0;
      }
      return (SqgxShape_FillBuffers(0u, 0u, in_ebp, in_edi, in_esi, in_ebp, in_edi, in_esi, pnx_esp, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
