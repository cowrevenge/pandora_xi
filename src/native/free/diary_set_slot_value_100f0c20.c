/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_set_slot_value_100f0c20.h"

void diary_set_slot_value(uint32_t param_1, uint32_t param_2, uint32_t eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_2);   /* what the guest left in the rest of eax when it wrote only the low part */

    if ((param_2 < 0) || (9 < param_2)) {
        *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a5f4 + param_2 * 4), (uint32_t)(param_1));
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
