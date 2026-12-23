/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ae50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "CTkMenuButton_set_state_10119d80.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

void CTkMenuCtrlData_set_button_state(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((0 < (short)param_2) && ((short)((int16_t)(param_2) <= (int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (88)))))) {
        iVar1 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(XI_CAST(struct CTkMenuCtrlData *, param_1), in_eax, param_2, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar1 != 0) {
          (CTkMenuButton_set_state(XI_CAST(uint32_t *, (*out_ecx)), param_3), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
