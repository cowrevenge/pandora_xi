/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10224160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10224160_10224160.h"
#include "menu_abisortw_fn_10224120_10224120.h"

void menu_abisortw_fn_10224160(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (XI_GLOBAL(uint32_t, 0x1066714cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x1066714cu));
      if ((XI_GLOBAL(uint32_t, 0x1066714cu)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      if (param_2 < 0) {
    param_2 = (uint32_t)(uintptr_t)((menu_abisortw_fn_10224120(XI_CAST(uint32_t *, (*out_ecx)), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 48u))), out_eax), (*out_eax)));
        if (param_2 < 0) {
          *out_eax = (uint32_t)(0); return;
        }
      }
      *out_eax = (uint32_t)(param_2 * 0x30 + iVar1); return;
/* COW_LIFTED END */
}
