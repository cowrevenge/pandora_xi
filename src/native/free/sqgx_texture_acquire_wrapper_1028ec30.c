/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ec30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgx_texture_acquire_wrapper_1028ec30.h"

void sqgx_texture_acquire_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 5u, 256u, 256u, 4u, 0u, 1u);
      *(uint32_t *)((char *)(param_1) + 96u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
