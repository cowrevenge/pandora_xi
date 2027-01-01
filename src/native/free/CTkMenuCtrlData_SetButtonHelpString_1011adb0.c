/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011adb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"

void CTkMenuCtrlData_SetButtonHelpString(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = param_1;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((int16_t)param_2 < 1)
    {
        eax = param_2;
    }
    else
    {
        if ((int16_t)param_2 > (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x58u)))
        {
            eax = param_2;
        }
        else
        {
            *out_eax = param_2;
            t1 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(XI_CAST(struct CTkMenuCtrlData *, param_1), param_2, (*out_eax), reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0xcu), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
            if (eax != 0u)
            {
                xi_st32(XI_PTR(unsigned char *, eax + 0x4cu), (uint32_t)(param_3));
                *out_eax = eax;
                { pnx_callee_eax = (*out_eax); t3 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, param_1), 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                eax = t3;
            }
        }
    }
    reg_esi = in_esi;
    { *out_eax = eax; return; }
}
