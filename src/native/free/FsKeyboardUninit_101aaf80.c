/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aaf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardUninit_101aaf80.h"
#include "FsKeyboard_fsUninitKeyboard_100f7a50.h"

void FsKeyboardUninit(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0x19) {
        if (param_2 == 0) {
          *out_eax = (FsKeyboard_fsUninitKeyboard(0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
          *out_eax = (uint32_t)(1); return;
        }
        *out_eax = (FsKeyboard_fsUninitKeyboard(1u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
