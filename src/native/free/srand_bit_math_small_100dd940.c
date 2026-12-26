/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "srand_bit_math_small_100dd940.h"
#include "packet_compare_small_100dd9b0.h"

void srand_bit_math_small(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (packet_compare_small((*out_eax)), 0u);
      *out_eax = (uint32_t)(iVar1 >> 4); return;
/* COW_LIFTED END */
}
