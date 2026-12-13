/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_known_abilities_bits_get_10223360.h"
#include "MenuPanels_TestBit_10223390.h"
#include "known_abilities_bits_get_100e6020.h"

void MenuPanels_do_known_abilities_bits_get(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uVar1 = (known_abilities_bits_get(&pnx_callee_eax), 0u);
      iVar2 = (MenuPanels_TestBit(in_ecx, uVar1, &pnx_callee_eax), 0u);
      *out_eax = (uint32_t)(iVar2 != 0); return;
/* COW_LIFTED END */
}
