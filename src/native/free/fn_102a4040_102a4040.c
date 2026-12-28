/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a4040_102a4040.h"

void fn_102a4040(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = param_1;
      for (iVar1 = 0x110; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x50009));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0xffffffff));
      return;
/* COW_LIFTED END */
}
