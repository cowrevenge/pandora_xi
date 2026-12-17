/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102411f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPatchSub4_OnInitialUpdatePrimitive_102411f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

uint32_t CIwPatchSub4_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (134), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t1 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t1) + (132), (uint8_t)(0u));
    t2 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-20)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, in_edx, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t3 = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    t4 = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
    *out_eax = t6;
    *out_edx = t4;
    t7 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t6), t5, t4, t3, 1u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t8 = in_edx;
    *out_edx = t8;
    return t7;
    return 0u;
}
