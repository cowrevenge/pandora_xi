/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_wraps_SetCursol_10144370.h"

void AbilitySortMenuSubF_wraps_SetCursol(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_2));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(in_eax, 0u);
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (97), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (98), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
