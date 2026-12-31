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
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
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
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st16(self + (348), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x90u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    t1 = CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x20u), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x90u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10u));
    *out_edx = 0x10u;
    t2 = xi_ld32(self + (8));
    t3 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, t2), 0x10u, 0x90u, t1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x6b4u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = Allocator_Generic(0x6b4u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
        xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xfu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (uint32_t)(uintptr_t)(XiTextInputContext_ctor(XI_CAST(unsigned char *, eax), 0x1014f830u, 0x103d3c84u, 0x14au, 0xfu, 0x114u, 1u, 0xfu, (uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x34u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    t10 = xi_ld32(self + (8));
    xi_st32(self + (352), (uint32_t)(eax));
    xi_st8(self + (356), (uint8_t)(0u));
    pnx_esp = pnx_sp0_src - 0x10u;
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t10), (uint32_t)(uintptr_t)(self + 0x20u), in_esi, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(self + 0x20u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t11 = xi_ld16(self + (32));
    xi_st16(self + (48), (uint16_t)(uintptr_t)((uint16_t)((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x14u)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u));
    t12 = xi_ld16(self + (34));
    xi_st16(self + (50), (uint16_t)(uintptr_t)((uint16_t)((((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x14u & 0xffff0000u) | t12) + 0x1eu)));
    t13 = xi_ld32(self + (8));
    xi_st16(self + (56), (uint16_t)(uintptr_t)((uint16_t)((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u)));
    xi_st16(self + (58), (uint16_t)(uintptr_t)((uint16_t)((((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x14u & 0xffff0000u) | t12) + 8u)));
    *out_edi = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u);
    *out_eax = (uint32_t)(uintptr_t)((((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x14u & 0xffff0000u) | t12) + 8u);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u);
    t14 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t13), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), 1u, 1u, 0u, 0u, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(self + (364), (uint32_t)(0x90u));
    *out_edx = t15;
    (CTkStringDlg_SetMode((uint32_t *)(uintptr_t)(uintptr_t)(self), 1u, eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u));
    *out_edi = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u);
    *out_edx = t16;
    t17 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u), 2u, 1u, 0u, 0u, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_edi = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u);
    *out_edx = t18;
    t19 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 2u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_edi = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u);
    *out_edx = t20;
    t21 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), 3u, 1u, 0u, 0u, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    *out_edi = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) + 0x20u & 0xffff0000u) | t11) + 0x12u);
    *out_edx = t22;
    t23 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 3u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
}
