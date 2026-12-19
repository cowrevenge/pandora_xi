/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10025200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CreateSharedVertexBuffers_inner_step_10025200.h"

void CreateSharedVertexBuffers_inner_step(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10456e6cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10456e70u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d58u)));
;
      if ((XI_GLOBAL(uint32_t, 0x10456d58u)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456d58u)) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_eax));
      }
      return;
/* COW_LIFTED END */
}
