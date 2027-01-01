/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwVerUpMenu_do_menu_get_scaled_screen_position_1023d4b0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uint32_t CIwVerUpMenu_do_menu_get_scaled_screen_position(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x64u));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x52u)) != 0x64u) goto L_1023d4d2;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x54u)) == 0x64u)
    {
        edx = in_edx;
        goto L_1023d4f7;
    }
L_1023d4d2: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t1 = CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x64u));
    *out_edx = 0x64u;
    t2 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0x64u, 0x64u, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1023d4f7: ;
    *out_edx = edx;
    return eax;
}
