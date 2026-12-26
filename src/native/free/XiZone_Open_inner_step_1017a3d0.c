/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_Open_inner_step_1017a3d0.h"
#include "XiZone_Open_inner_step_inner_step_10167520.h"

void XiZone_Open_inner_step(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiZone_Open_inner_step_inner_step((*out_ecx), (*out_eax), (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      return;
/* COW_LIFTED END */
}
