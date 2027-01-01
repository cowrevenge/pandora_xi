/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ff250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_OnInitialUpdatePrimitive_101ff250.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "YkWndMessage_YkWndMessage_start_text_input_101fee00.h"

uint32_t YkWndMessage_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t2 = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    t3 = (t2 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 0x32u)) + 0xeu);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
    *out_edx = t5;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(1u)); pnx_callee_eax = reg_eax; CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t2, 0u, 0u, t5, t4, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t7 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
    t8 = xi_ld32(pnx_sp0 + (-10));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-12)) + 2u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint16_t)((uint16_t)(t8 + 2u)));
    (YkWndMessage_YkWndMessage_start_text_input(XI_CAST(struct YkWndMessage *, (uint32_t)(uintptr_t)(self)), t7, t8 + 2u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    t10 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st8(XI_PTR(unsigned char *, t10 + 0x4cu), (uint8_t)(1u));
    *out_edx = t9;
    return t10;
}
