/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestShutDown_bit_math_small_1026d020.h"

void ntTcpDLLRequestShutDown_bit_math_small(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((*(uint32_t *)((char *)(param_1) + 36u)) == 6) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 0;
      }
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
