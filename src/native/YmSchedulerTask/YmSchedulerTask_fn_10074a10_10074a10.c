/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_fn_10074a10_10074a10.h"
#include "CMoTaskMng_InsertAfterCursor_10075120.h"

void YmSchedulerTask_fn_10074a10(uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CMoTaskMng_InsertAfterCursor(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))), in_edx, 0u, 0u, &pnx_callee_edx);
    return;
      return;
/* COW_LIFTED END */
}
