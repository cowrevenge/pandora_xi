/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_inner_step_a_inner_step_100e8b40.h"

void ZoneSetUp_inner_step_a_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t eax, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = param_2;
*out_edx = param_3;
*out_edx = (uint32_t)(param_3);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */

    XI_GLOBAL(uint32_t, 0x104ca3f4u) = (uint32_t)(param_1);
;
      XI_GLOBAL(uint32_t, 0x104ca3f8u) = (uint32_t)(param_2);
;
      XI_GLOBAL(uint32_t, 0x104ca3fcu) = (uint32_t)(param_3);
;
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
