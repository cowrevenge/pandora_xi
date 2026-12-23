/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100da5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsReadingPages_close_wrapper_100da5c0.h"
#include "FsReadingPages_close_1018df70.h"

void FsReadingPages_close_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x10662690u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar1 = FsReadingPages_close(XI_CAST(unsigned char *, (*out_ecx)), param_1, 1, (pnx_esp - 0xcu));
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
