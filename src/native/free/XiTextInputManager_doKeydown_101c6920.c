/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_doKeydown_101c6920.h"

void XiTextInputManager_doKeydown(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (8)) == '\0') {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(param_2), 0u, 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
