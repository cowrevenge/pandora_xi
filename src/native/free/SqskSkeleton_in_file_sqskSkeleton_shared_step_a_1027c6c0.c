/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"

void SqskSkeleton_in_file_sqskSkeleton_shared_step_a(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_1;
*out_eax = 1u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 1;
      for (iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (104)); iVar1 != 0; iVar1 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (104))) {
        iVar2 = iVar2 + 1;
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
