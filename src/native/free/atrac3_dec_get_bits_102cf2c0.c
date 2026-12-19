/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf2c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_get_bits_102cf2c0.h"
#include "atrac3_dec_peek_bits_102cf280.h"

void atrac3_dec_get_bits(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 64u)));
      (atrac3_dec_peek_bits((*out_ecx), in_edi, in_eax, &pnx_callee_eax), 0u);
      *(uint32_t *)((char *)(param_1) + 64u) = (uint32_t)(iVar1 + param_2);
;
      return;
/* COW_LIFTED END */
}
