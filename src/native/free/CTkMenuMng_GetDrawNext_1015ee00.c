/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ee00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_GetDrawNext_1015ee00.h"
#include "CTkObList_GetNext_10126520.h"

void CTkMenuMng_GetDrawNext(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = CTkObList_GetNext(in_eax, in_edx, &pnx_callee_edx);
      if (uVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(uVar1 & ~-(uint32_t)(xi_ld8(XI_PTR(unsigned char *, uVar1) + (112)) != '\0')); return;
/* COW_LIFTED END */
}
