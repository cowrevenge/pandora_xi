/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ae50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "CTkMenuButton_set_state_10119d80.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

void CTkMenuCtrlData_set_button_state(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
            t1 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(XI_CAST(struct CTkMenuCtrlData *, param_1), param_2, (*out_eax), reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0x8u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
            if (eax != 0u)
            {
                *out_eax = eax;
                t3 = CTkMenuButton_set_state(XI_CAST(uint32_t *, eax), param_3);
                eax = t3;
            }
        }
    }
    { *out_eax = eax; return; }
}
