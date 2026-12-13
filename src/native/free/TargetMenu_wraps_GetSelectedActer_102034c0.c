/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102034c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"
#include "YkWindows_GetSelectedActer_10203430.h"

void TargetMenu_wraps_GetSelectedActer(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = YkWindows_GetSelectedActer(in_edx, in_eax, in_edx, in_eax);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (160))); return;
/* COW_LIFTED END */
}
