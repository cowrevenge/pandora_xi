/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistIter_do_Prev_1010f520.h"
#include "FDtHistIter__fixCurrentPos_1010f490.h"
#include "FDtNodeSlotIter_Prev_10112470.h"

void FDtHistIter_do_Prev(uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t uVar2;
    cVar1 = FDtNodeSlotIter_Prev(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      uVar2 = FDtHistIter__fixCurrentPos(XI_CAST(unsigned char *, in_esi), 1u, (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_edx);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar2) & 0xffu)); return;
/* COW_LIFTED END */
}
