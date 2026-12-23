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

void YkWndMapMain_OnDestroyPrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWndMapMain_ClearGroup((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (YkWndMapMain_HideItem(XI_CAST(unsigned char *, t2), 1u), 0u);
    t5 = (*out_edx);
    xi_st32(self + (132), (uint32_t)(0u));
    xi_st16(self + (116), (uint16_t)(0u));
    xi_st32(self + (140), (uint32_t)(0u));
    xi_st16(self + (120), (uint16_t)(0u));
    xi_st32(self + (148), (uint32_t)(0u));
    xi_st16(self + (122), (uint16_t)(0u));
    xi_st32(self + (144), (uint32_t)(0u));
    xi_st16(self + (124), (uint16_t)(0u));
    xi_st16(self + (126), (uint16_t)(0u));
    xi_st16(self + (128), (uint16_t)(0u));
    xi_st16(self + (130), (uint16_t)(0u));
    *out_edx = t5;
    t6 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038502cu, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (116))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10384ff4u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385068u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385054u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385040u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    if (xi_ld32(self + (1732)) == 0u)
    {
        edx = t17;
    }
    else
    {
        eax = xi_ld32(self + (1732));
        edx = t17;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t18 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t19 = (*out_edx);
        *out_edx = t19;
        (YmResource_fn_10071050(eax, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t20 = (*out_edx);
        xi_st32(self + (1732), (uint32_t)(0u));
        edx = t20;
    }
    if (xi_ld32(self + (1736)) != 0u)
    {
        eax = xi_ld32(self + (1736));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t21 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t22 = (*out_edx);
        *out_edx = t22;
        (YmResource_fn_10071050(eax, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t23 = (*out_edx);
        xi_st32(self + (1736), (uint32_t)(0u));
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
        pnx_esp = pnx_sp0_src - 0xcu;
        t24 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 4u), 0u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t26 = (uint32_t)(uintptr_t)((OnDrawCalc_fn_101ee520((struct OnDrawCalc *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t27 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x106218e5u) = (uint8_t)(0u);
;
    *out_ebx = in_ebx;
    *out_edx = t27;
    return;
}
