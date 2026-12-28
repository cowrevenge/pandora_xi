/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_closeCommandline_101b5800.h"

void FsTextInput_FsTextInput_closeCommandline(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_eax)) + (92))), 0x10u, 0u, 0u, 0u, 0u);
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 0u);
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 1u, 0u);
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (112))), 0x10u, 0u, 0u, 0u, 0u);
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 8u, 3u, 0u, 5u, 120u, 0u, 0u, 0u, 10u);
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (52))), 0x10u, 0u, 0u, 0u, 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
