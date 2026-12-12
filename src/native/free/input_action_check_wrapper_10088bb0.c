/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10088bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_action_check_wrapper_10088bb0.h"

void input_action_check_wrapper(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3e, 0xe, 1, 0xffffffff);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(cVar1 != '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
