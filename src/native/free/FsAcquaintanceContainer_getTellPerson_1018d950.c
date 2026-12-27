/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsAcquaintanceContainer_getTellPerson_1018d950.h"

void FsAcquaintanceContainer_getTellPerson(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((param_2 < 0) || (iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (136)), iVar1 == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      if (iVar1 <= param_2) {
        param_2 = iVar1 + -1;
      }
      *out_eax = (uint32_t)(param_2 * 0x10 + 0x8c + param_1); return;
/* COW_LIFTED END */
}
