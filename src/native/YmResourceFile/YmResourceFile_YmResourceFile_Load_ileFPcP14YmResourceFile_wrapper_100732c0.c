/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100732c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper_100732c0.h"

void YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x10354428u));
      XI_GLOBAL(uint32_t, 0x10354428u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10354428u)) + -1);
;
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100732f0u)(param_1, param_2, iVar1);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
