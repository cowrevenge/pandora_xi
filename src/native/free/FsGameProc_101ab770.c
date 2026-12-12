/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameProc_101ab770.h"
#include "TextInputFiles_CommitPending8C_1018d980.h"

void FsGameProc(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x1066268cu)) != 0) {
        (TextInputFiles_CommitPending8C(in_ecx), 0u);
      }
      cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3f, 0xb9, 1, 0xffffffff);
      if (cVar1 != '\0') {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)(272083836u, 1u);
      }
      cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3f, 0xba, 1, 0xffffffff);
      if (cVar1 != '\0') {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)(272083828u, 1u);
      }
      return;
/* COW_LIFTED END */
}
