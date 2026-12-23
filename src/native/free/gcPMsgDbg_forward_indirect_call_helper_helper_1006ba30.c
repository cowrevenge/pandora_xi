/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006ba30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_forward_indirect_call_helper_helper_1006ba30.h"
#include "gcPMsgDbg_forward_indirect_call_helper_helper_shared_step_1006ba40.h"

void gcPMsgDbg_forward_indirect_call_helper_helper(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    gcPMsgDbg_forward_indirect_call_helper_helper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 0u, in_eax, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
