/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101afb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__GetCurrentKeyTableData_wrapper_shared_step_101afb40.h"

void FsSkb__GetCurrentKeyTableData_wrapper_shared_step(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_2) {
      case 0:
      case 1:
      case 2:
      case 4:
        param_2 = 0;
        if ((*(uint32_t *)((char *)(param_1) + 36u)) != 1) {
          *out_eax = (uint32_t)(1); return;
        }
        break;
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(param_2 & 0xffffff00); return;
/* COW_LIFTED END */
}
