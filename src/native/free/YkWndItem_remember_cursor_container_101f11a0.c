/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f11a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_remember_cursor_container_101f11a0.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "YkWndItem_GetCurData_101f1120.h"

void YkWndItem_remember_cursor_container(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = YkWndItem_GetCurData(XI_CAST(unsigned char *, param_1), (pnx_sp0_src - 0x8u));
      if (iVar1 == 0) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (136), (uint8_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (152), (uint32_t)(0x12));
        return;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (136), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, iVar1) + (2))));
      uVar2 = (CTkItemInfo_show_for_item_shared_step(iVar1, &pnx_callee_eax), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, param_1) + (152), (uint32_t)(uVar2));
      return;
/* COW_LIFTED END */
}
