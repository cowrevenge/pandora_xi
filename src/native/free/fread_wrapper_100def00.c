/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100def00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fread_wrapper_100def00.h"

void fread_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (param_3 == 0x900) {
        uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103121bfu)(param_2, 1, 0x900, param_1);
        *out_eax = (uint32_t)(uVar1); return;
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
