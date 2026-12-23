/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_ComIdleCreateType_100f1510.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"

void POL_ComIdleCreateType(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (NetCellFont_AcquireIfFree(in_eax, (*out_edx), (*out_ecx), 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
