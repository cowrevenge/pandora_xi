/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10240e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPatchSub3_OnInitialUpdatePrimitive_10240e00.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

void CIwPatchSub3_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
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
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (134), (uint8_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t1) + (132), (uint8_t)(0u));
    t2 = (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (72)) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (72)) - xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (68)));
    t3 = (t1 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (70)) - xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (66)));
    t4 = ((in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (68))) + (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u))) - 0x1c0u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u))) - 0x1c0u) >> 0x1fu)) >> 1u);
    t5 = ((in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (66))) + (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu)) >> 1u);
    *out_eax = t5;
    *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu);
    t6 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t7 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t8 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t5), t4, t3, t2, 1u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t9 = in_edx;
    *out_edx = t9;
    return;
}
