/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327cb8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_change_output_format_eh_handler_10327cb8.h"
#include "free_CxxFrameHandler_10316337_10316337.h"

void CDynamicOutputPin_change_output_format_eh_handler(unsigned char *self, uint32_t in_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
free_CxxFrameHandler_10316337((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (12))), 0x1034bf84u, in_edx, 0x1034bf84u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (16))), &pnx_callee_df, &pnx_callee_eax); return; return;
}
