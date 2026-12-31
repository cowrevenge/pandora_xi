/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_forward_indirect_100bd7a0.h"
#include "XiEvent_forward_indirect_step_file_buffer_free_100bd7b0.h"

void XiEvent_forward_indirect(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_ecx = 0x104899b8u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    XiEvent_forward_indirect_step_file_buffer_free(XI_CAST(unsigned char *, XI_CAST(unsigned char *, 0x104899b8u)), in_eax, (*out_edx), 0u, pnx_esp, out_edx);
    return;
      return;
/* COW_LIFTED END */
}
