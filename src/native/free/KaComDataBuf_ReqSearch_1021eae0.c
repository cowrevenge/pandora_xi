/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021eae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComDataBuf_ReqSearch_1021eae0.h"

void KaComDataBuf_ReqSearch(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_edx)
{
*out_edx = param_3;
*out_eax = 0u;
*out_edx = (uint32_t)(param_3);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    iVar1 = 0;
      if (0 < param_3) {
    piVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 12u)));
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == param_2) {
            *out_eax = (uint32_t)(iVar1); return;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 4u * (uint32_t)(1);
        } while (iVar1 < param_3);
      }
      *out_eax = (uint32_t)(-1); return;
/* COW_LIFTED END */
}
