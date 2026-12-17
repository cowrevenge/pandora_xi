/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetLastTeller_100e3e10.h"
#include "ntSysGetLastTeller_100d9b00.h"
#include "ntSysSetLastTeller_100d9ae0.h"

void SetLastTeller(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (ntSysSetLastTeller(in_eax, param_1, 0u, 0u, in_ecx, 0u, in_edx, 0u), 0u);
    pnx_tail_100d9b00_100e3e10((uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(in_ecx), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(&pnx_callee_eax));
    return;
      return;
/* COW_LIFTED END */
}
