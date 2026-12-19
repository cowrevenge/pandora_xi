/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link4_OnKeyDown_101e6470.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItemMenu4_OnKeyDown_101e5d60.h"
#include "YkWndClinkItem_fn_101e3510_101e3510.h"
#include "menu_link_open_group_search_101e5c50.h"

void menu_link4_OnKeyDown(unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg_0x4 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e6503;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101e64cb;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101e64f4;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x10663520u));
    arg_0x4 = (uint32_t)(0u);
    if (t1 == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101e64f4;
    }
    ecx = t1;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-4)));
    t2 = YkWndClinkItem_fn_101e3510(XI_CAST(struct YkWndClinkItem *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi);
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101e64f4;
    }
    eax = t2;
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(self + (22));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    *out_eax = eax;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (YkWndClinkItemMenu4_OnKeyDown(0u, t5, t4, eax, in_ebx, edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f36cu));
    *out_edx = t7;
    t8 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f36cu, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t9;
    return;
L_101e64cb: ;
    t10 = (XI_GLOBAL(uint32_t, 0x10663520u));
    arg_0x4 = (uint32_t)(0u);
    if (t10 == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
    }
    else
    {
        ecx = t10;
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = YkWndClinkItem_fn_101e3510(XI_CAST(struct YkWndClinkItem *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi);
        t12 = (*out_edx);
        if ((uint8_t)t11 == 0u)
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            eax = t11;
            edx = t12;
            t13 = arg_0x4;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t13));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (uint32_t)(uintptr_t)((menu_link_open_group_search(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t13, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    }
L_101e64f4: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f36cu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f36cu, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_101e6503: ;
    *out_edx = edx;
    return;
}
