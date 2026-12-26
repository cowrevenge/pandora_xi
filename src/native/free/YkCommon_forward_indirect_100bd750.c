/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_forward_indirect_100bd750.h"
#include "MenuPanels_do_FreeBuffer_101c8050.h"

void YkCommon_forward_indirect(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = 0x10489948u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_101c8050_100bd750((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0x10489948u)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_esi));
    return;
      return;
/* COW_LIFTED END */
}
