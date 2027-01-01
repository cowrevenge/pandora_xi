/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_forward_indirect_100bd7a0.h"
#include "XiEvent_forward_indirect_step_file_buffer_free_100bd7b0.h"

uint32_t XiEvent_forward_indirect(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    { XiEvent_forward_indirect_step_file_buffer_free(XI_CAST(unsigned char *, 0x104899b8u), in_eax, in_edx, reg_esi, (pnx_sp0_src - 0x0u), out_edx); return 0u; }
}
