/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103149d3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "srand_103149d3.h"

void srand(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(void))(uintptr_t)0x1031a04du)();
      xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(param_1));
      return;
/* COW_LIFTED END */
}
