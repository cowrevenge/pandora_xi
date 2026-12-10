/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawTargetEntryIcons_inner_step_a_10098f90.h"

void MenuPanels_DrawTargetEntryIcons_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t bVar2;
    uint32_t uVar3;
    uVar3 = param_2 & 0x80000003;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
      }
      cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0x10 + param_2));
      bVar2 = xi_ld8(XI_PTR(unsigned char *, ((int)param_2 >> 2) + 8 + param_1)) >> ((char)uVar3 * '\x02' & 0x1fU);
      if ((cVar1 == -1) && ((bVar2 & 3) == 0)) {
        *out_eax = (uint32_t)(0xffff); return;
      }
      *out_eax = (uint32_t)((((uint32_t)(bVar2) & 0xffu) << 8 | ((uint32_t)(cVar1) & 0xffu)) & 0x3ff); return;
/* COW_LIFTED END */
}
