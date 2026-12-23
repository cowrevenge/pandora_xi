/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_RemoveTailI_10269c20.h"
#include "CBaseList_RemoveI_10269c30.h"

void CBaseList_RemoveTailI(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CBaseList_RemoveI(XI_CAST(unsigned char *, param_1), in_eax, (pnx_esp - 0x8u));
      return;
/* COW_LIFTED END */
}
