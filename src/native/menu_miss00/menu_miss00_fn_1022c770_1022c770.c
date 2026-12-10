/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_miss00_fn_1022c770_1022c770.h"
#include "menu_miss00_fn_1022c730_1022c730.h"

void menu_miss00_fn_1022c770(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x10667a74u));
      if ((XI_GLOBAL(uint32_t, 0x10667a74u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      if (param_2 < 0) {
    param_2 = (uint32_t)(uintptr_t)((menu_miss00_fn_1022c730(XI_CAST(uint32_t *, in_ecx), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 48u))), &pnx_callee_eax), 0u));
      }
      *out_eax = (uint32_t)(iVar1 + param_2 * 100); return;
/* COW_LIFTED END */
}
