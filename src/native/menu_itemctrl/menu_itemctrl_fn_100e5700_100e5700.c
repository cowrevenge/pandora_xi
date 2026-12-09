/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_100e5700_100e5700.h"

void menu_itemctrl_fn_100e5700(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) || ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == -0x19a54)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105756))); return;
/* COW_LIFTED END */
}
