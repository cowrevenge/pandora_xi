/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_stream_thread_second_shared_step_10246930.h"

void sound_stream_thread_second_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 < -10000) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (64))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param_1), 0xffffd8f0u);
        return;
      }
      if (10000 < param_2) {
        param_2 = 10000;
      }
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (64))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2));
      return;
/* COW_LIFTED END */
}
