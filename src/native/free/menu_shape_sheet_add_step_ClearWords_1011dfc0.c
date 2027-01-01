/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011dfc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_shape_sheet_add_step_ClearWords_1011dfc0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"

void menu_shape_sheet_add_step_ClearWords(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

*out_esi = (*out_ecx);
*out_ecx = (uint32_t)(6u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = (CTkObList_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 4)), &pnx_callee_eax, &pnx_callee_ecx), 0u);
      puVar2 = (uint32_t)((int)param_1 + 0x24);
      for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
