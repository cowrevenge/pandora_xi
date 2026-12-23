/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101550b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_is_vowel_wrapper_101550b0.h"
#include "text_is_vowel_102589b0.h"

void text_is_vowel_wrapper(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((*(uint32_t *)((char *)(param_1) + 16u)) == 0) {
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 4u)))); return;
      }
    uVar1 = (uint32_t)(uintptr_t)(text_is_vowel(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 16u))), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx));
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
