/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnDestroyPrimitive_101fa550.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "OnDrawCalc_fn_101ee520_101ee520.h"
#include "YkWndMapMain_ClearGroup_101f9010.h"
#include "YkWndMapMain_HideItem_101fad40.h"
#include "YmResource_fn_10071050_10071050.h"

uint32_t YkWndMapMain_OnDestroyPrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = YkWndMapMain_ClearGroup(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    YkWndMapMain_HideItem(XI_CAST(unsigned char *, t2), 1u); t4 = 0u;
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u), (uint16_t)(0u));
    *out_edx = t5;
    t6 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038502cu, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t7 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1066389cu)) == 0u)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066389cu));
        edx = t7;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t9 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t8 + 0x74u)), 0x12u, 0u, ecx, 0u, 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = edx;
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10384ff4u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385068u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385054u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t16 = (*out_edx);
    *out_edx = t16;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385040u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t17 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c4u)) == 0u)
    {
        edx = t17;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c4u));
        edx = t17;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t18 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t19 = (*out_edx);
        *out_edx = t19;
        { *out_ecx = (uint32_t)(uintptr_t)(self) + 0x6c4u; YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, (pnx_sp0_src - 0x10u), out_ecx, out_edx); }
        t20 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c4u), (uint32_t)(0u));
        edx = t20;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c8u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t21 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t22 = (*out_edx);
        *out_edx = t22;
        { *out_ecx = (uint32_t)(uintptr_t)(self) + 0x6c8u; YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, (pnx_sp0_src - 0x10u), out_ecx, out_edx); }
        t23 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6c8u), (uint32_t)(0u));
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
        t24 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 4u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t26 = OnDrawCalc_fn_101ee520(XI_CAST(struct OnDrawCalc *, (uint32_t)(uintptr_t)(self)), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_ecx, out_edx);
    t27 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x106218e5u) = (uint8_t)(0u);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return t26;
}
