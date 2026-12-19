/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_virtual_call_small_101ec060.h"

void BlueMagicSetListMenu_virtual_call_small(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (88)) != (uint32_t)0x0) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (88))) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_1));
      }
      return;
/* COW_LIFTED END */
}
