/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginZoneProc_100ef5b0.h"
#include "NetCellFont_UpdateSession_100f9d50.h"

void gcLoginZoneProc(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      (NetCellFont_UpdateSession((XI_GLOBAL(uint32_t, 0x104df770u)), 0u, 0u, (*out_ecx), 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
