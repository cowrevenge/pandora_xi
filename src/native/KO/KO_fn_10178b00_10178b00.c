/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_10178b00_10178b00.h"

void KO_fn_10178b00(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 232852u)));
      if ((iVar1 != -1) && (iVar1 != 0)) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (224))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))), (uint32_t)(uintptr_t)(iVar1));
        *(uint32_t *)((char *)(param_1) + 232852u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
