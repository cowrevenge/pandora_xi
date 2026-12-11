/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ClearThenSetGlobal_10130390.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TargetMenu_ClearThenSetGlobal_set_global_helper_100e5e30.h"

void TargetMenu_ClearThenSetGlobal(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1)), 0u);
      puVar2 = param_1;
      for (iVar1 = 0x30; puVar2 = puVar2 + 4u * (uint32_t)(1), iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
      }
      (TargetMenu_ClearThenSetGlobal_set_global_helper(269681632u), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
