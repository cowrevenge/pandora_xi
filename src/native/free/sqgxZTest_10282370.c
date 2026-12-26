/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10282370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxZTest_10282370.h"

void sqgxZTest(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2280))) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2280), (uint32_t)(param_1));
        XI_GLOBAL(uint32_t, 0x109a2618u) = (uint32_t)(1);
;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2280)) != 0) {
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 7u, 1u);
          return;
        }
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 7u, 0u);
      }
      return;
/* COW_LIFTED END */
}
