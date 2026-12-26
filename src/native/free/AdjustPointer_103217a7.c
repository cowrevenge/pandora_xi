/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103217a7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AdjustPointer_103217a7.h"

void AdjustPointer(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_2) + (4));
      iVar2 = xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) + param_1;
      if (-1 < iVar1) {
        iVar2 = iVar2 + (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1 + param_1)) + xi_ld32(XI_PTR(unsigned char *, param_2) + (8)))) + iVar1;
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
