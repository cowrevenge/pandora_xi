/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ad50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_UpdateMenuFrameSize_forUS_1011ad50.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

uint32_t CTkMenuCtrlData_UpdateMenuFrameSize_forUS(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, param_1), reg_eax, param_1, reg_ebp, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    eax = t1;
    if (eax != 0u)
    {
        t2 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 8u)) + 0x20u));
        t3 = xi_ld16(XI_PTR(unsigned char *, eax + 0x1au));
        t4 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 8u)) + 0x26u));
        t5 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 8u)) + 0x24u));
        t6 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 8u)) + 0x22u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x24u), (uint16_t)((uint16_t)((uint32_t)(int16_t)t4 - (uint32_t)(int16_t)t5)));
        xi_st16(XI_PTR(unsigned char *, eax + 0x22u), (uint16_t)((uint16_t)((uint32_t)(int16_t)t6 - (uint32_t)(int16_t)t2)));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0x3au), (uint16_t)((uint16_t)t3));
        t7 = xi_ld16(XI_PTR(unsigned char *, eax + 0x1au));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0x3eu), (uint16_t)((uint16_t)(t7 + (uint16_t)((uint32_t)(int16_t)t6 - (uint32_t)(int16_t)t2))));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0x3cu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax + 0x1cu))));
        t8 = xi_ld16(XI_PTR(unsigned char *, eax + 0x1cu));
        xi_st16(XI_PTR(unsigned char *, param_1 + 0x40u), (uint16_t)((uint16_t)(t8 + (uint16_t)((uint32_t)(int16_t)t4 - (uint32_t)(int16_t)t5))));
        eax = (eax & 0xffff0000u) | (uint16_t)(t8 + (uint16_t)((uint32_t)(int16_t)t4 - (uint32_t)(int16_t)t5));
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}
