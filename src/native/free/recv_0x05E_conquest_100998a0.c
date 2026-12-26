/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100998a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x05E_conquest_100998a0.h"

void recv_0x05E_conquest(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x10487e94u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10487e94u)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)((*out_eax)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_3 + 4));
        XI_GLOBAL(uint32_t, 0x10487e94u) = (uint32_t)((uint32_t)0x0);
;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
