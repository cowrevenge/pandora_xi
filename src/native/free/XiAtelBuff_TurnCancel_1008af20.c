/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008af20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_TurnCancel_1008af20.h"

void XiAtelBuff_TurnCancel(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (288)) & 0x200) != 0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 2u, 0x306c7440u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (160))));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (160))) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 2u, 0x30727440u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (160))));
      }
      return;
/* COW_LIFTED END */
}
