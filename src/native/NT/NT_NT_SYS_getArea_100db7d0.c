/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_NT_SYS_getArea_100db7d0.h"
#include "gcLoginGetArea_100efc00.h"

void NT_NT_SYS_getArea(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (gcLoginGetArea(in_eax, &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
