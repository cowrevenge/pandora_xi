/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e88b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_menu_coloresu_101e88b0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_101e6e50.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a_101e6eb0.h"
#include "YkWndConquestMain_YkWndConquestMain_clear_row_highlights_101e6f70.h"
#include "YkWndImage_GetCurItem_101efb20.h"

void YkWndConquestMain_menu_coloresu(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x105781f8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkHelp_SetHelpString(t1, 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    YkWndConquestData_Open(3u, edx, (pnx_sp0_src - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(YkWndImage_GetCurItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_101e890a;
    }
    eax = t5;
    edx = t6;
    xi_st32(self + (364), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((YkWndConquestMain_YkWndConquestMain_clear_row_highlights((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f5cu, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f48u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_101e890a: ;
    if (xi_ld32(self + (364)) == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (28))) + (0)))
    {
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (28))) + (0));
        xi_st32(self + (364), (uint32_t)(eax));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a((struct YkWndConquestMain *)(uintptr_t)(uintptr_t)(self), eax), 0u);
        t11 = (*out_edx);
        if (xi_ld32(self + (364)) != xi_ld32(self + (368)))
        {
            edx = t11;
        }
        else
        {
            eax = xi_ld32(self + (364));
            edx = t11;
            t12 = xi_ld32(self + (372));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            (YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step((uint32_t)(uintptr_t)(self), t12), 0u);
            t13 = (*out_edx);
            edx = t13;
        }
    }
    if (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) != 1u)
    {
        edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        goto L_101e8984;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663678u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663678u));
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(1u));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381f48u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10381f48u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f5cu, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_101e8984: ;
    if ((XI_GLOBAL(uint32_t, 0x10663674u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663674u));
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)((uint32_t)(int16_t)edi));
        edx = (uint32_t)(int16_t)edi;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381f5cu, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10381f5cu, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f48u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
