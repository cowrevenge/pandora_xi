/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e7ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cnqframe_fn_101e7ef0_101e7ef0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "OnDrawCalc_fn_101ee520_101ee520.h"
#include "YmResource_fn_10071050_10071050.h"

uint32_t menu_cnqframe_fn_101e7ef0(struct menu_cnqframe *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u)) & 0xfeu));
    t1 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x88u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au), (uint16_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f34u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381e94u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f20u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f0cu, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ef8u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381e80u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ee4u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ed0u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ebcu, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t19 = (*out_edx);
    *out_edx = t19;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381e6cu, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t20 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u)) == 0u)
    {
        edx = t20;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u));
        edx = t20;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t21 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t22 = (*out_edx);
        *out_edx = t22;
        { reg_ecx = (uint32_t)(uintptr_t)(self) + 0x158u; YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &reg_ecx, out_edx); }
        t23 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u), (uint32_t)(0u));
        edx = t23;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = eax;
        *out_edx = edx;
        t24 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 2u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    *out_edx = edx;
    return OnDrawCalc_fn_101ee520(XI_CAST(struct OnDrawCalc *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (pnx_sp0_src - 0x0u), &reg_ecx, out_edx);
}
