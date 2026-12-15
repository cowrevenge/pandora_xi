/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327c98.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_StartUsingOutputPin_eh_handler_10327c98.h"
#include "free_CxxFrameHandler_10316337_10316337.h"

void CDynamicOutputPin_StartUsingOutputPin_eh_handler(uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_10316337_10327c98((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, in_ecx)), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(0x1034bf60u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (16)))), (uint32_t)(uintptr_t)(&pnx_callee_df), (uint32_t)(uintptr_t)(&pnx_callee_eax));
    return;
      return;
/* COW_LIFTED END */
}
