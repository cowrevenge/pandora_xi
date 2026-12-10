/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_arealist_menu_arealist_shared_step_a_1020e800.h"
#include "format_level_range_shared_step_1020e790.h"

void menu_arealist_menu_arealist_shared_step_a(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (format_level_range_shared_step(in_eax, &pnx_callee_eax), 0u);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar1) + (4)) != '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
