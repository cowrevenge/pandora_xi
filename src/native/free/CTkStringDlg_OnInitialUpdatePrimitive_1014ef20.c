/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014ef20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnInitialUpdatePrimitive_1014ef20.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "CTkStringDlg_SetMode_1014f250.h"
#include "XiTextInputContext_ctor_101c5be0.h"

uint32_t CTkStringDlg_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x90u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t1 = CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (pnx_sp0_src - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x90u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    *out_edx = 0x10u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t3 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, t2), 0x10u, 0x90u, t1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, (*out_edi), reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x6b4u));
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = t5; t6 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        edx = t7;
        eax = 0u;
    }
    else
    {
        eax = t6;
        edx = t7;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x114u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xfu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14au));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103d3c84u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1014f830u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xfu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        t8 = XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x1014f830u, 0x103d3c84u, 0x14au, 0xfu, 0x114u, 1u, 0xfu, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u), (uint8_t)(0u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t10), (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), (uint32_t)(uintptr_t)(self) + 0x20u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint16_t)((uint16_t)((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x14u)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x28u));
    t12 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint16_t)((uint16_t)((((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x14u & 0xffff0000u) | t12) + 0x1eu)));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint16_t)((uint16_t)((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au), (uint16_t)((uint16_t)((((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x14u & 0xffff0000u) | t12) + 8u)));
    *out_edi = (((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u;
    *out_eax = (((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x14u & 0xffff0000u) | t12) + 8u;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x28u;
    t14 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t13), 1u, (uint32_t)(uintptr_t)(self) + 0x28u, 1u, 1u, reg_ebx, (*out_edi), (*out_edx), (pnx_sp0_src - 0x24u), out_edx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu), (uint32_t)(0x90u));
    *out_edx = t15;
    { pnx_callee_esi = reg_esi; CTkStringDlg_SetMode(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 1u, (*out_eax), (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi); }
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x48u));
    *out_edi = (((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u;
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x48u;
    *out_edx = t16;
    t17 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(uintptr_t)(self) + 0x48u, 2u, 1u, reg_ebx, (*out_edi), (*out_edx), (pnx_sp0_src - 0x24u), out_edx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edi = (((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u;
    *out_edx = t18;
    t19 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 2u, 0u, (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_edi = (((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u;
    *out_edx = t20;
    t21 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(uintptr_t)(self) + 0x50u, 3u, 1u, reg_ebx, (*out_edi), (*out_edx), (pnx_sp0_src - 0x24u), out_edx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    *out_edi = (((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u;
    *out_edx = t22;
    t23 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 3u, 0u, (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
    t24 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
}
