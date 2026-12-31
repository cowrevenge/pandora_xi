/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POLSTAT_OpenLevelSet_100f7b00.h"
#include "NetCellFont_InitEntry_100f1340.h"

void POLSTAT_OpenLevelSet(uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (NetCellFont_InitEntry(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df90cu))) + (64)), 0, 0, 0x100f7ac0u, &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
