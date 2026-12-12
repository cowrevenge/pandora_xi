/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_get_entry_wrapper_1022a6f0.h"

void KaListBox_get_entry_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1022a7d0u)(xi_ld32(XI_PTR(unsigned char *, param_1) + (48)));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x1022a710u)(uVar1);
      return;
/* COW_LIFTED END */
}
