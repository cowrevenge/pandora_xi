/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_fn_10074a10_10074a10.h"
#include "CMoTaskMng_InsertAfterCursor_10075120.h"

void YmSchedulerTask_fn_10074a10(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1047d140u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_10075120_10074a10((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u)))), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(out_edx));
    return;
      return;
/* COW_LIFTED END */
}
