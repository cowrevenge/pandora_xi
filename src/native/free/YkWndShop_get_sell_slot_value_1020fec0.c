/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020fec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_get_sell_slot_value_1020fec0.h"
#include "YkWndShop_get_sell_slot_value_inner_step_1020fe50.h"

void YkWndShop_get_sell_slot_value(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = YkWndShop_get_sell_slot_value_inner_step(XI_CAST(unsigned char *, param_1), (uint32_t)(uint16_t)(in_eax), 0u, in_edx, in_edx, &pnx_callee_edx);
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_ecx + 0xa4 + iVar1 * 4))); return;
/* COW_LIFTED END */
}
