/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_YkWndNetStat_OnInitialUpdatePrimitive_10201640.h"
#include "gcPolMessageRestart_100f7760.h"
#include "gcUserMessageReady_100e57c0.h"

void YkWndNetStat_YkWndNetStat_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      *out_eax = gcPolMessageRestart((*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u));
    pnx_tail_100e57c0_10201640((uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
