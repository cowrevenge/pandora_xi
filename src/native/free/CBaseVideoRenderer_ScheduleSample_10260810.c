/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_ScheduleSample_10260810.h"

void CBaseVideoRenderer_ScheduleSample(uint32_t param_1, uint32_t param_2, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1025eeb0u)(param_2);
      if (iVar1 == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (288)) + 1));
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
