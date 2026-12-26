/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a1e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_SetXyz_102a1e40.h"
#include "SqVec_SetXyz_10274690.h"

void game_do_SetXyz(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (SqVec_SetXyz(XI_CAST(uint32_t *, in_eax), 0u, 0u, 0u), 0u);
      *out_edx = 0x3f800000;
      (SqVec_SetXyz(XI_CAST(uint32_t *, param_2), 0x3f800000, 0x3f800000, 0x3f800000), 0u);
      pnx_gcall_at(pnx_esp, 0x1027a710u, 0x7u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(param_2));
      return;
/* COW_LIFTED END */
}
