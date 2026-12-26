/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a83c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_wraps_BuildSlotLinks_101a83c0.h"
#include "TextInputFiles_BuildSlotLinks_101a8410.h"

void MacroBookOptionsMenu_wraps_BuildSlotLinks(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st8(XI_PTR(unsigned char *, param_1) + (1644), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033757cu));
      (TextInputFiles_BuildSlotLinks(param_1, 0xffffffff), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
