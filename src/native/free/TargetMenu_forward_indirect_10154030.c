/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_forward_indirect_10154030.h"
#include "TargetMenu_wraps_file_buffer_release_data_10154040.h"

void TargetMenu_forward_indirect(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_10154040_10154030((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0x105786d8u)), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
