/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VertexBufferList_Register_1003b4d0.h"

void VertexBufferList_Register(uint32_t *param_1, uint32_t *out_eax)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x1047b978u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b978u))) + (8));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b978u))) + (8), (uint32_t)(uintptr_t)(param_1));
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
