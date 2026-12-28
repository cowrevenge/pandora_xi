/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_Clear_on_static_object_100bd730.h"
#include "YkCommon_Clear_101c8070.h"

uint32_t YkCommon_Clear_on_static_object(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_ecx = 0x10489948u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    return (uint32_t)((YkCommon_Clear(0x10489948u, 0u, pnx_esp, &pnx_callee_eax, out_edx), pnx_callee_eax));
      return 0u;
/* COW_LIFTED END */
}
