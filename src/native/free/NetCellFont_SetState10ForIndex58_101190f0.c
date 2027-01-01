/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101190f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_SetState10ForIndex58_101190f0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uint32_t NetCellFont_SetState10ForIndex58(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = param_1;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t t1;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x58u)) <= 0)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x58u));
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1 + 0x58u));
        reg_eax = eax;
        t1 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, param_1), 0x10u, eax, reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        eax = t1;
    }
    return eax;
}
