/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy_10205e70.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "gcConfFlagGet_100e47c0.h"
#include "get_font_by_index_101c8c30.h"

void YkWndPartyLeader1_YkWndPartyLeader1_OnDestroy(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    char cVar2;
    uint32_t piVar3;
    piVar3 = (uint32_t)(get_font_by_index(1u, &pnx_callee_eax), 0u);
      cVar2 = gcConfFlagGet(11u);
      if (cVar2 == '\0') {
        uVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar3) + (0))) + (3112));
        xi_st8(XI_PTR(unsigned char *, param_1) + (44), (uint8_t)(0));
        *out_eax = (CTkMenuCtrlData_set_button_state(xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), 0xb, uVar1, (*out_eax), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return;
      }
      uVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar3) + (0))) + (3120));
      xi_st8(XI_PTR(unsigned char *, param_1) + (44), (uint8_t)(1));
      *out_eax = (CTkMenuCtrlData_set_button_state(xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), 0xb, uVar1, (*out_eax), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
