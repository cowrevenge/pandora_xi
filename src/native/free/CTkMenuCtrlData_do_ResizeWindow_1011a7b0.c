/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_do_ResizeWindow_1011a7b0.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

uint32_t CTkMenuCtrlData_do_ResizeWindow(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(self + (156), (uint32_t)(arg1));
    xi_st32(self + (160), (uint32_t)(arg2));
    t1 = xi_ld16(self + (160));
    t2 = xi_ld16(self + (158));
    xi_st32(self + (164), (uint32_t)((uint32_t)(int16_t)arg1));
    t3 = (uint32_t)(int16_t)t1 - (uint32_t)(int16_t)arg1;
    t4 = xi_ld16(self + (162));
    xi_st32(self + (172), (uint32_t)(t3));
    xi_st32(self + (168), (uint32_t)((uint32_t)(int16_t)t2));
    t5 = (uint32_t)(int16_t)t4 - (uint32_t)(int16_t)t2;
    t6 = xi_ld32(self + (4));
    xi_st32(self + (176), (uint32_t)(t5));
    xi_st32(self + (180), (uint32_t)(0u));
    xi_st32(self + (184), (uint32_t)(0u));
    if (t6 != 0u)
    {
        eax = (arg1 & 0xffff0000u) | t1;
        ecx = ((uint32_t)(int16_t)arg1 & 0xffff0000u) | t4;
        ebx = t6;
        edi = (in_edi & 0xffff0000u) | t2;
        goto L_1011a828;
    }
    eax = (arg1 & 0xffff0000u) | t1;
    *out_edx = (in_edx & 0xffff0000u) | (uint16_t)arg1;
    return eax & 0xffffff00u;
L_1011a828: ;
    t7 = eax - ((in_edx & 0xffff0000u) | (uint16_t)arg1);
    t8 = (in_edx & 0xffff0000u) | (uint16_t)arg1;
    t9 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (22)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (18));
    xi_st32(self + (180), (uint32_t)(t9));
    *out_eax = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t10 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, t8), edi, t7, ecx - edi, 1u, 1u, 0u, eax, 0u, ebx, (uint32_t)(uintptr_t)(self), edi, 0u, 0u, 0u, ebx, edi, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t11 = machine_edx;
    t12 = (t10 & 0xffff0000u) | xi_ld16(self + (180));
    (NetCellFont_PlaceCursorObject((unsigned char *)(uintptr_t)(uintptr_t)(self), t12, t12, eax, (uint32_t)(uintptr_t)(self), t11, t11, &pnx_callee_eax), 0u);
    t13 = xi_ld32(self + (180));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (16), (uint32_t)(t13));
    t14 = xi_ld32(self + (176));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (12), (uint32_t)(t14));
    t15 = xi_ld32(self + (184));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (20), (uint32_t)(t15));
    t16 = (uint32_t)(int16_t)xi_ld16(self + (158));
    t17 = xi_ld32(self + (136));
    t18 = xi_ld16(self + (160));
    xi_st32(XI_PTR(unsigned char *, t17) + (4), (uint32_t)(t16));
    t19 = (uint32_t)(int16_t)t18 - 6u;
    xi_st32(XI_PTR(unsigned char *, t17) + (0), (uint32_t)(t19));
    t20 = xi_ld32(self + (176));
    t21 = xi_ld32(self + (136));
    xi_st32(XI_PTR(unsigned char *, t21) + (8), (uint32_t)(t20));
    xi_st8(self + (155), (uint8_t)(1u));
    *out_edx = t19;
    return (t21 & 0xffffff00u) | 1u;
    return eax;
}
