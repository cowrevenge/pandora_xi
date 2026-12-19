/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ad50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Processor_ApplyPair_1006ad50.h"

void Processor_ApplyPair(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == param_2) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_esi));
        *out_eax = (uint32_t)(param_1); return;
      }
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (180))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
