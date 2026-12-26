/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

void sqskSkeleton_GetNodeByIndex(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((((param_1 == 0) || (iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)), iVar1 == 0)) || ((int32_t)param_2 < 0)) ||
         (((int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (40))) <= (int32_t)(param_2)))) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (32)) + param_2 * 0xf8); return;
/* COW_LIFTED END */
}
