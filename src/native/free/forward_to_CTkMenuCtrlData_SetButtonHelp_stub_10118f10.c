/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_CTkMenuCtrlData_SetButtonHelp_stub_10118f10.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"

uint32_t forward_to_CTkMenuCtrlData_SetButtonHelp_stub(uint32_t *param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x4cu), (uint16_t)(0u));
    { pnx_callee_eax = in_eax; reg_eax = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, (uint32_t)(uintptr_t)(param_1)), 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return reg_eax;
}
