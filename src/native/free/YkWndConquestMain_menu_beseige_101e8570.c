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

void YkWndConquestMain_menu_beseige(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    t1 = YkWndConquestData_Open(1u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = YkWndImage_GetCurItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x10u), &pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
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
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_edx = edx;
    t5 = YkWndConquestMain_YkWndConquestMain_clear_row_highlights(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ef8u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t8 = (*out_edx);
    if (ebx == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663658u)) + 8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663658u));
        }
        else
        {
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), 0x10381f0cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
    *out_edx = edx;
    { reg_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x18u), 0u, 2u, &reg_ecx, out_edx); }
    t11 = (*out_edx);
    edx = t11;
L_101e8694: ;
    if (ebx != 0u)
    {
        { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), 0x10381e80u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    }
L_101e86ab: ;
    return;
L_101e85e3: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu)) == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu)))))
    {
        edi = xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu));
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu))));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu), (uint32_t)(eax));
        *out_edx = edx;
        YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a(XI_CAST(struct YkWndConquestMain *, (uint32_t)(uintptr_t)(self)), eax);
        t12 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)))
        {
            edx = t12;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
            *out_edx = t13;
            YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step((uint32_t)(uintptr_t)(self), t13);
            t14 = (*out_edx);
            edx = t14;
        }
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 4u)) < 30)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 4u));
        goto L_101e8661;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 4u));
    if ((int32_t)eax > 32) goto L_101e8661;
    *out_edx = edx;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f0cu, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t15 = (*out_edx);
    if (ebx == 0u) goto L_101e86ab;
    edx = t15;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066365cu)) + 8u)) != 0u) goto L_101e8694;
    eax = (XI_GLOBAL(uint32_t, 0x1066365cu));
    t16 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi + 4u)) - 0x1eu;
    xi_st32(XI_PTR(unsigned char *, eax + 0x3cu), (uint32_t)(t16));
    loc_18 = 0x10381ef8u;
L_101e868a: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), loc_18, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t17 = (*out_edx);
    edx = t17;
    goto L_101e8694;
L_101e8661: ;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381ef8u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    if (ebx == 0u) goto L_101e86ab;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663658u)) + 8u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x10663658u));
        goto L_101e8694;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10663658u));
    loc_18 = 0x10381f0cu;
    goto L_101e868a;
    return;
}
