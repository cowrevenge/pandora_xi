/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_i_1026f830.h"
#include "Chn_bit_math_small_1027dfc0.h"

void Mdl_global_state_small_i(uint32_t param_1, uint32_t *param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (Chn_bit_math_small((*out_eax), out_eax), (*out_eax));
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
