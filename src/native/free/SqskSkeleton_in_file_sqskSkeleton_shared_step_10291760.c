/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_10291760.h"

void SqskSkeleton_in_file_sqskSkeleton_shared_step(uint32_t param_1, uint32_t *param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_1;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      if (((int32_t)(0) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (132))))) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (132));
      }
      if (((int32_t)(0) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (136))))) {
        iVar1 = iVar1 + xi_ld32(XI_PTR(unsigned char *, param_1) + (136));
      }
      if (((int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (140))) < (int32_t)(1))) {
        *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(iVar1);
;
        return;
      }
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(iVar1 + xi_ld32(XI_PTR(unsigned char *, param_1) + (140)));
;
      return;
/* COW_LIFTED END */
}
