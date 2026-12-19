/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000be10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_SetVertexShaderCached_1000be10.h"

void CDx_SetVertexShaderCached(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (2556), (uint32_t)(0));
        return;
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (2556)) != param_2) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12))), (uint32_t)(uintptr_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, param_1) + (2556), (uint32_t)(param_2));
      }
      return;
/* COW_LIFTED END */
}
