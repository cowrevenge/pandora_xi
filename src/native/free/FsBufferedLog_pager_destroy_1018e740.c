/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_pager_destroy_1018e740.h"
#include "FsBufferedLog_flush_and_free_page_1018e780.h"

void FsBufferedLog_pager_destroy(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103368c4u));
      FsBufferedLog_flush_and_free_page(XI_CAST(unsigned char *, param_1), in_eax, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      xi_st8(XI_PTR(unsigned char *, param_1) + (84), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
