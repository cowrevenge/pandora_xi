/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link4_OnKeyDown_101e6470.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItemMenu4_OnKeyDown_101e5d60.h"
#include "YkWndClinkItem_fn_101e3510_101e3510.h"
#include "menu_link_open_group_search_101e5c50.h"

uint32_t menu_link4_OnKeyDown(unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((uint16_t)arg_0x4 != 5u)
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
    arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
    if (t1 == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101e64f4;
    }
    ecx = t1;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
    t2 = YkWndClinkItem_fn_101e3510(XI_CAST(struct YkWndClinkItem *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, &pnx_callee_esi);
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
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    *out_eax = eax;
    *out_edx = t5;
    t6 = (YkWndClinkItemMenu4_OnKeyDown(0u, t5, t4, (*out_eax), reg_ebx, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f36cu));
    *out_edx = t7;
    t8 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f36cu, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t9 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t9;
    return t8;
L_101e64cb: ;
    t10 = (XI_GLOBAL(uint32_t, 0x10663520u));
    arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
    if (t10 == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
    }
    else
    {
        ecx = t10;
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_edx = in_edx;
        t11 = YkWndClinkItem_fn_101e3510(XI_CAST(struct YkWndClinkItem *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, &pnx_callee_esi);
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
            { pnx_callee_eax = (*out_eax); t14 = (menu_link_open_group_search(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t13, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    }
L_101e64f4: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f36cu));
    *out_eax = eax;
    *out_edx = edx;
    t16 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f36cu, (*out_esi), (pnx_sp0_src - 0xcu), out_edx);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_101e6503: ;
    *out_edx = edx;
    return eax;
}
