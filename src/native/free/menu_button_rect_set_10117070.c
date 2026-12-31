/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_button_rect_set_10117070.h"
#include "CTkMenuCtrlData_BlurFrame_P8KaWindowssss_10119020.h"
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"

uint32_t menu_button_rect_set(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg_0x4 == 0u) goto L_10117099;
    eax = arg_0x4;
    if (xi_ld32(self + (0)) == 0u)
    {
        edx = xi_ld32(self + (0));
        goto L_101170b0;
    }
    edx = xi_ld32(self + (0));
    if (edx == 1u) goto L_1011709c;
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (6), (uint16_t)(0u));
L_10117099: ;
    return (uint32_t)(eax);
L_1011709c: ;
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (58));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(CTkMenuCtrlData_GetButtonScale(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (92))), eax, t1, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_edi, out_edx));
L_101170b0: ;
    t2 = xi_ld32(self + (4));
    arg_0x4 = (uint32_t)(eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkMenuCtrlData_BlurFrame_P8KaWindowssss(XI_CAST(unsigned char *, edx), t2, 0u, pnx_esp, arg_0x4, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
    return 0u;
}
