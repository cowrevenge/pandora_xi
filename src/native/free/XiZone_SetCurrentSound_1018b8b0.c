/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_SetCurrentSound_1018b8b0.h"
#include "YmSoundElem_SetZoneSound_10036170.h"

void XiZone_SetCurrentSound(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YmSoundElem_SetZoneSound(in_eax, param_2, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
