/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "List_GetTail_1002c7c0.h"

void List_GetTail(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    do {
        iVar1 = param_1;
        if (iVar1 == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        param_1 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (4));
      } while (xi_ld32(XI_PTR(unsigned char *, iVar1) + (4)) != 0);
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
