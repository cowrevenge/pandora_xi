/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_button_rect_get_10117020.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t menu_button_rect_get(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg_0x4 == 0u) goto L_10117049;
    eax = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        goto L_10117064;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    if (edx == 1u) goto L_1011704c;
    xi_st16(XI_PTR(unsigned char *, eax), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 2u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 4u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 6u), (uint16_t)(0u));
L_10117049: ;
    return reg_eax;
L_1011704c: ;
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x3au));
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x5cu))), 0u, eax, t1, 1u, reg_ebx, reg_edi, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    return reg_eax;
L_10117064: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    arg_0x4 = eax;
    *out_edx = edx;
    { *out_edx = edx; reg_eax = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t2), reg_edi, reg_esi, (pnx_sp0_src - 0x0u), arg_0x4, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx); }
    return reg_eax;
}
