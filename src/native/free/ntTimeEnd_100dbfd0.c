/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTimeEnd_100dbfd0.h"
#include "ntTickEnd_100dbdf0.h"

void ntTimeEnd(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (ntTickEnd(in_eax, &pnx_callee_eax), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
