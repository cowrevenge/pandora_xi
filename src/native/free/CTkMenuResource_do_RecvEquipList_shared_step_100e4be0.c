/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_do_RecvEquipList_shared_step_100e4be0.h"

void CTkMenuResource_do_RecvEquipList_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uVar1 = 0;
      if (param_1 != 0) {
        uVar1 = xi_ld16(XI_PTR(unsigned char *, param_1) + (184318));
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
