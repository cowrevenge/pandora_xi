/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0.h"

void AtelIdle_wraps_ResetHelpAndTitle_thunk(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld32(XI_PTR(unsigned char *, param_1 + 0x1c + param_2 * 4)) != 0) || (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x20 + param_2 * 4)) != 0)
         ) {
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x1c + param_2 * 4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x20 + param_2 * 4), (uint32_t)(0));
        pnx_gcall_at(pnx_esp, 0x10139fe0u, 0x7u, (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      }
      return;
/* COW_LIFTED END */
}
