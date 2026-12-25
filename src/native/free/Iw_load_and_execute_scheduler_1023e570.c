/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Iw_load_and_execute_scheduler_1023e570.h"
#include "Iw_wraps_WaitForState1_1023e5b0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

void Iw_load_and_execute_scheduler(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (YmScheduler_LoadAndExecute(33193u, 1953457779u, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (YmScheduler_LoadAndExecute(33193u, 1953457766u, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_edx), 0u);
    pnx_tail_1023e5b0_1023e570((uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
