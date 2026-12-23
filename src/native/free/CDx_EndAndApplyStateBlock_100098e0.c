/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100098e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_EndAndApplyStateBlock_100098e0.h"

void CDx_EndAndApplyStateBlock(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t param_4, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_4 == '\x01') {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (0))) + (212))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(param_3)));
      }
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_3) + 0u)));
      if ((iVar1 != 0) && (iVar1 != -1)) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (0))) + (216))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12))), (uint32_t)(uintptr_t)(iVar1));
      }
      return;
/* COW_LIFTED END */
}
