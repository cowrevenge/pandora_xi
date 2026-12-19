/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dba80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_setVersionString_100dba80.h"
#include "gcLoginSetVersionString_100efa60.h"

void NT_SYS_setVersionString(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (gcLoginSetVersionString(XI_CAST(uint32_t *, in_eax), &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
