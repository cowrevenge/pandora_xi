/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_SetId_1021d380.h"

void FaqHelp_SetId(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (((short)param_2 != 0) && ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (20)) != (short)param_2)) {
        cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1021d2d0u)(param_2, param_3);
        if (cVar1 != '\x01') {
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
