/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012b380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_actionm1_fn_1012b380_1012b380.h"

void menu_actionm1_fn_1012b380(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 < 1) || (0x1b < param_2)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 0x14 + (uint32_t)(uint8_t)xi_ld32(XI_PTR(unsigned char *, 0x1036f242u + 4u * (uint32_t)(param_2 * 0xc))) * 4))) + (0)) +
              (uint32_t)xi_ld16(XI_PTR(unsigned char *, 0x1036f240u + param_2 * 0xc)) * 4))); return;
/* COW_LIFTED END */
}
