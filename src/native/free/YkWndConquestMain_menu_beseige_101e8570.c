/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_menu_beseige_101e8570.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_101e6e50.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a_101e6eb0.h"
#include "YkWndConquestMain_YkWndConquestMain_clear_row_highlights_101e6f70.h"
#include "YkWndImage_GetCurItem_101efb20.h"

void YkWndConquestMain_menu_beseige(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = YkWndConquestData_Open(1u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(YkWndImage_GetCurItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        ebx = t1;
        goto L_101e85e3;
    }
    eax = t3;
    edx = t4;
    ebx = t1;
    xi_st32(self + (364), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)((YkWndConquestMain_YkWndConquestMain_clear_row_highlights((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ef8u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    if (ebx == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663658u))) + (8)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663658u));
        }
        else
        {
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381f0cu, 1u, 0u, ebx, 0x10621838u, edi, edx, in_esi, in_zf, ebx, edi, in_esi, 0x10381f0cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t11 = (*out_edx);
    edx = t11;
L_101e8694: ;
    if (ebx != 0u)
    {
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381e80u, 1u, 0u, ebx, 0x10621838u, edi, edx, in_esi, in_zf, ebx, edi, in_esi, 0x10381e80u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
L_101e86ab: ;
    return;
L_101e85e3: ;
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
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a((struct YkWndConquestMain *)(uintptr_t)(uintptr_t)(self), eax), 0u);
        t12 = (*out_edx);
        if (xi_ld32(self + (364)) != xi_ld32(self + (368)))
        {
            edx = t12;
        }
        else
        {
            eax = xi_ld32(self + (368));
            t13 = xi_ld32(self + (372));
            *out_edx = t13;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step((uint32_t)(uintptr_t)(self), t13), 0u);
            t14 = (*out_edx);
            edx = t14;
        }
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (4)) < 30)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (4));
        goto L_101e8661;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (4));
    if ((int32_t)eax > 32) goto L_101e8661;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f0cu, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    if (ebx == 0u) goto L_101e86ab;
    edx = t15;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066365cu))) + (8)) != 0u) goto L_101e8694;
    eax = (XI_GLOBAL(uint32_t, 0x1066365cu));
    t16 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (4)) - 0x1eu;
    xi_st32(XI_PTR(unsigned char *, eax) + (60), (uint32_t)(t16));
    loc_18 = 0x10381ef8u;
L_101e868a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), loc_18, 1u, 0u, ebx, 0x10621838u, edi, edx, in_esi, in_zf, ebx, edi, in_esi, loc_18, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    edx = t17;
    goto L_101e8694;
L_101e8661: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ef8u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (ebx == 0u) goto L_101e86ab;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663658u))) + (8)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x10663658u));
        goto L_101e8694;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10663658u));
    loc_18 = 0x10381f0cu;
    goto L_101e868a;
}
