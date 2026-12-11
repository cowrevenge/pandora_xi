/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_ctor_inner_step_100fe9c0.h"
#include "item_can_be_placed_check_test_member_helper_100fe980.h"

void YkFurniture_ctor_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (item_can_be_placed_check_test_member_helper(in_ecx, in_eax, 0u, &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((*(uint8_t *)((char *)(param_3) + 19u))) & 0xffu))); return;
/* COW_LIFTED END */
}
