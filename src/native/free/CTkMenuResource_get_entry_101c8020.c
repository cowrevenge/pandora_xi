/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_get_entry_101c8020.h"

void CTkMenuResource_get_entry(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) == 0) {
        ((uint32_t (*)(void))(uintptr_t)0x101c7d40u)();
      }
      iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101c7e70u)(param_2);
      if (iVar1 == 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x101c7ed0u)(param_2);
      }
      return;
/* COW_LIFTED END */
}
