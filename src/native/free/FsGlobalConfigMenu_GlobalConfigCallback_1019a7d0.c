/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGlobalConfigMenu_GlobalConfigCallback_1019a7d0.h"

void FsGlobalConfigMenu_GlobalConfigCallback(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 0:
        *out_eax = (uint32_t)(0x10379ef8u); return;
      case 1:
        *out_eax = (uint32_t)(0x10379f68u); return;
      case 2:
        *out_eax = (uint32_t)(0x10379fd8u); return;
      case 3:
        *out_eax = (uint32_t)(0x1037a048u); return;
      default:
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      }
/* COW_LIFTED END */
}
