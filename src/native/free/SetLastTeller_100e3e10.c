/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetLastTeller_100e3e10.h"
#include "ntSysGetLastTeller_100d9b00.h"
#include "ntSysSetLastTeller_100d9ae0.h"

void SetLastTeller(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (ntSysSetLastTeller((*out_eax), param_1, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    pnx_tail_100d9b00_100e3e10((uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
