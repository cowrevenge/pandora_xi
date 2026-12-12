/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_698_wrapper_wrapper_10216050.h"

void pol_viewer_api_slot_698_wrapper_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_1 != 0) {
        iVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10216480u)(param_1, param_2);
        if (iVar1 == 0) {
          *out_eax = (uint32_t)(0xffffffff); return;
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
