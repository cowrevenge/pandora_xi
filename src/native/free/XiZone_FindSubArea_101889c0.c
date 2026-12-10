/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101889c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_FindSubArea_101889c0.h"
#include "ZoneMap_GetCurrent_10188900.h"

void XiZone_FindSubArea(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (ZoneMap_GetCurrent(&pnx_callee_eax), 0u);
      while( 1 ) {
        if (iVar1 == 0) {
          *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1065cb04u))); return;
        }
        if (xi_ld32(XI_PTR(unsigned char *, iVar1) + (8)) == param_1) break;
        iVar1 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (4));
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
