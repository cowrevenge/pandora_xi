/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ade0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetButtonTitleString_1011ade0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"

void CTkMenuCtrlData_SetButtonTitleString(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((0 < (short)param_2) && ((short)((int16_t)(param_2) <= (int16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (88)))))) {
        iVar1 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(XI_CAST(struct CTkMenuCtrlData *, param_1), in_eax, param_2, in_edi, (*out_edx), in_esi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        if (iVar1 != 0) {
          xi_st32(XI_PTR(unsigned char *, iVar1) + (80), (uint32_t)(param_3));
          (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, 0u), param_1, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
