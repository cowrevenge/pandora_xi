/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a69f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_format_title_once_101a69f0.h"

void MacroBookOptionsMenu_format_title_once(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (108)) == '\0') {
        xi_st8(XI_PTR(unsigned char *, param_1) + (108), (uint8_t)(1));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x101a6510u)(xi_ld32(XI_PTR(unsigned char *, param_1) + (104)));
        return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (108), (uint8_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (108)) + -1));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101a6510u)(xi_ld32(XI_PTR(unsigned char *, param_1) + (104)));
      return;
/* COW_LIFTED END */
}
