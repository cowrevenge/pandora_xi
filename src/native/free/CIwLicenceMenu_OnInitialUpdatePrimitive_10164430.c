/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10164430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwLicenceMenu_OnInitialUpdatePrimitive_10164430.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

void CIwLicenceMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st8(XI_PTR(unsigned char *, t1) + (93), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    t2 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t2) + (134), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t3 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t3) + (132), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-24)));
    CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t4 = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-8)) - xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-10)) + (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u))) - 0x1c0u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u))) - 0x1c0u) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-12)) + (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u - (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    *out_eax = t7;
    *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x200u) >> 0x1fu);
    t8 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t9 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t10 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t7), t6, t5, t4, 1u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t11 = in_edx;
    *out_edx = t11;
    return;
}
