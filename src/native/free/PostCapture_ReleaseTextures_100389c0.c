/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100389c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PostCapture_ReleaseTextures_100389c0.h"

void PostCapture_ReleaseTextures(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1047b958u)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047b958u)) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_eax));
        XI_GLOBAL(uint32_t, 0x1047b958u) = (uint32_t)((uint32_t)0x0);
;
      }
      if ((XI_GLOBAL(uint32_t, 0x1047b95cu)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047b95cu)) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047b95cu))));
        XI_GLOBAL(uint32_t, 0x1047b95cu) = (uint32_t)((uint32_t)0x0);
;
      }
      if ((XI_GLOBAL(uint32_t, 0x1047b960u)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047b960u)) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047b960u))));
        XI_GLOBAL(uint32_t, 0x1047b960u) = (uint32_t)((uint32_t)0x0);
;
      }
      if ((XI_GLOBAL(uint32_t, 0x1047b964u)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047b964u)) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047b964u))));
        XI_GLOBAL(uint32_t, 0x1047b964u) = (uint32_t)((uint32_t)0x0);
;
      }
      return;
/* COW_LIFTED END */
}
