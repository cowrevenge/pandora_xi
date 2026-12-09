/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_level_fn_10144800_10144800.h"
#include "menu_level_fn_100fd350_100fd350.h"

void menu_level_fn_10144800(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = menu_level_fn_100fd350();
      *out_eax = (uint32_t)((-(uint32_t)((uVar1 & 1 << (param_1 & 0x1f)) != 0) & 0xffffbfc0) + 0x80808080); return;
/* COW_LIFTED END */
}
