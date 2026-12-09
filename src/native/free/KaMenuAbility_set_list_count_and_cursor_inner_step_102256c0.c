/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102256c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbility_set_list_count_and_cursor_inner_step_102256c0.h"

void KaMenuAbility_set_list_count_and_cursor_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    if ((param_1 != (uint32_t)0x0) && (xi_ld16(XI_PTR(unsigned char *, param_1) + (0)) != 0)) {
        uVar1 = xi_ld16(XI_PTR(unsigned char *, param_1) + (6));
        param_1 = (uint32_t)(((uint32_t)((short)((uint32_t)param_1 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(uVar1) & 0xffffu));
        if ((uVar1 != 0xffff) && (param_1 = (uint32_t)(uint32_t)uVar1, param_1 == param_2)) {
          *out_eax = (uint32_t)((((uint32_t)((uint8_t)(uVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))); return;
        }
      }
      *out_eax = (uint32_t)((uint32_t)param_1 & 0xffffff00); return;
/* COW_LIFTED END */
}
