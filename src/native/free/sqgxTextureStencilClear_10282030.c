/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10282030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxTextureStencilClear_10282030.h"

void sqgxTextureStencilClear(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (144))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(in_eax), 0u, 0u, 4u, 0u, 0u, (uint32_t)(uintptr_t)((*out_edx)));
      return;
/* COW_LIFTED END */
}
