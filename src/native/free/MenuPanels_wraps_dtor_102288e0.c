/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102288e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_wraps_dtor_102288e0.h"
#include "KaListBox_dtor_102270b0.h"

void MenuPanels_wraps_dtor(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t this;
    iVar1 = 0;
      this = (uint32_t)(param_1 + 8);
      do {
        xi_st8(XI_PTR(unsigned char *, iVar1 + 0x208 + param_1), (uint8_t)(0));
        (KaListBox_dtor(this, in_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        iVar1 = iVar1 + 1;
        this = (uint32_t)((int)this + 0x10);
      } while (iVar1 < 0x20);
      return;
/* COW_LIFTED END */
}
