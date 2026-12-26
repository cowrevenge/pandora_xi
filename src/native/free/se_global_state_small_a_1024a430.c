/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024a430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_global_state_small_a_1024a430.h"

void se_global_state_small_a(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_1;
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (0 < param_1) {
        uVar1 = (XI_GLOBAL(uint32_t, 0x106690c8u));
        do {
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, uVar1) + (192)) == param_1) {
            *out_eax = (uint32_t)(uVar1); return;
          }
          uVar1 = uVar1 + 0xf4;
        } while (uVar1 < (XI_GLOBAL(uint32_t, 0x106690c8u)) + 0x1310);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
