/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxPassAdd_10283f90.h"

void sqgxPassAdd(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (744), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (744)) + param_1));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x2fu, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (744))));
        XI_GLOBAL(uint32_t, 0x109a2730u) = (uint32_t)(1);
;
      }
      return;
/* COW_LIFTED END */
}
