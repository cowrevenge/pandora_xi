/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102445a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_swap_header_words_102445a0.h"
#include "ByteSwap_ByteSwap32_1000d150.h"

void XiFileImpl_swap_header_words(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (ByteSwap_ByteSwap32(in_eax, &pnx_callee_eax), pnx_callee_eax);
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uVar1);
;
    uVar1 = (uint32_t)(uintptr_t)((ByteSwap_ByteSwap32((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u))), &pnx_callee_eax), pnx_callee_eax));
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
