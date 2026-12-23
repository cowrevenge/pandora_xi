/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ac020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_ForEachTriangle_wrapper_102ac020.h"

void SqshTriStrip_ForEachTriangle_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall_at(pnx_esp, 0x102abee0u, 0x7u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 3u, (uint32_t)(uintptr_t)((*out_eax)), 271237184u, (uint32_t)(uintptr_t)((*out_ecx)));
      *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x109aaac0u))); return;
/* COW_LIFTED END */
}
