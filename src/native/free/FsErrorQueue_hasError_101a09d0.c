/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a09d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsErrorQueue_hasError_101a09d0.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsErrorQueue_hasError(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, in_ecx), 0u);
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(-1); return;
      }
      iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101b9550u)(0xffffffff);
      *out_eax = (uint32_t)((uint32_t)(-1 < iVar1) * 2 + -1); return;
/* COW_LIFTED END */
}
