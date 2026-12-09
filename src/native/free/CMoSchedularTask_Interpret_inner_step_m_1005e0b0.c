/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_inner_step_m_1005e0b0.h"

void CMoSchedularTask_Interpret_inner_step_m(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (uint32_t)(uintptr_t)(((*(uint8_t *)((char *)(param_1) + 6u)) & 1) * 0x10 + ((*(uint32_t *)((char *)(param_1) + 4u)) & 0xf));
      if ((uVar1 == 0x14) || (((uVar1 == 0 || (0xd < uVar1)) && (uVar1 < 0x10)))) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
