/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022aff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_IsBitSetForId_1022aff0.h"
#include "MenuPanels_TestBitForId_1022af80.h"

void MenuPanels_IsBitSetForId(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = MenuPanels_TestBitForId(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), param_1, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx);
      *out_eax = (uint32_t)(iVar1 == 1); return;
/* COW_LIFTED END */
}
