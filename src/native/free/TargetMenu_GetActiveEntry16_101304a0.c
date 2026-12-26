/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101304a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_GetActiveEntry16_101304a0.h"

void TargetMenu_GetActiveEntry16(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_2;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      if ((param_2 < 0x10) &&
         (((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1 + (param_2 * 3 + 3) * 4)) == '\0' ||
          (iVar1 = param_1 + 4 + param_2 * 0xc, (xi_ld8(XI_PTR(unsigned char *, param_1 + 4 + param_2 * 0xc)) & 1) != 0)))) {
        iVar1 = 0;
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
