/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ea60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComDataBuf_ctor_1021ea60.h"

void KaComDataBuf_ctor(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    iVar1 = 0;
      if (((int32_t)(0) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 36u))))) {
    piVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 16u)));
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == param_2) {
            *out_eax = (uint32_t)(iVar1); return;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 4u * (uint32_t)(1);
        } while (((int32_t)(iVar1) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 36u)))));
      }
      *out_eax = (uint32_t)(-1); return;
/* COW_LIFTED END */
}
