/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "synth_bit_math_small_101e1d20.h"

void synth_bit_math_small(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
      while( 1 ) {
        if (iVar1 == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        if ((xi_ld16(XI_PTR(unsigned char *, iVar1) + (8)) & 0x8000) == 0) break;
        iVar1 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (32));
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
