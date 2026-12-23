/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101953d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_save_tig_if_dirty_101953d0.h"
#include "FsConfig_write_tig_dat_101954f0.h"

void FsConfig_save_tig_if_dirty(uint32_t param_1, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (10)) == '\x01') {
        FsConfig_write_tig_dat(0u, XI_CAST(unsigned char *, 0u), param_1, in_edi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
