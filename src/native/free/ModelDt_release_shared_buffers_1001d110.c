/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelDt_release_shared_buffers_1001d110.h"

void ModelDt_release_shared_buffers(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10456d50u)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456d50u)) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_eax));
        XI_GLOBAL(uint32_t, 0x10456d50u) = (uint32_t)((uint32_t)0x0);
;
      }
      if ((XI_GLOBAL(uint32_t, 0x10456d54u)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456d54u)) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10456d54u))));
        XI_GLOBAL(uint32_t, 0x10456d54u) = (uint32_t)((uint32_t)0x0);
;
      }
      if ((XI_GLOBAL(uint32_t, 0x10456d58u)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456d58u)) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10456d58u))));
        XI_GLOBAL(uint32_t, 0x10456d58u) = (uint32_t)((uint32_t)0x0);
;
      }
      if ((XI_GLOBAL(uint32_t, 0x10456d5cu)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456d5cu)) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10456d5cu))));
        XI_GLOBAL(uint32_t, 0x10456d5cu) = (uint32_t)((uint32_t)0x0);
;
      }
      return;
/* COW_LIFTED END */
}
