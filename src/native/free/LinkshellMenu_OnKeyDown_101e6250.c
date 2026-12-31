/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LinkshellMenu_OnKeyDown_101e6250.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CommentEditMenu_open_101e5f60.h"
#include "YkWndClinkItemMenu4_OnKeyDown_101e5d60.h"
#include "YkWndClinkItem_fn_101e3510_101e3510.h"
#include "menu_link_make_comlink_101e5c10.h"
#include "menu_link_open_group_search_101e5c50.h"

uint32_t LinkshellMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax = in_eax;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101e625fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e625f;
    case 0x101e626eu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e626e;
    case 0x101e6275u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e6275;
    case 0x101e6288u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e6288;
    case 0x101e629au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101e629a;
    case 0x101e62b9u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e62b9;
    case 0x101e62c8u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e62c8;
    case 0x101e62d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101e62d6;
    case 0x101e62f5u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e62f5;
    case 0x101e6304u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e6304;
    case 0x101e6312u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101e6312;
    case 0x101e6336u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e6336;
    case 0x101e633du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e633d;
    case 0x101e634cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101e634c;
    default: break;
    }
E_101e6250:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg_0x4 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e634c;
    }
E_101e625f:
    if ((uint32_t)(int16_t)arg2 - 1u > 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_101e633d;
    }
E_101e626e:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101e6350u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101e6275u: goto L_101e6275;
    case 0x101e62b9u: goto L_101e62b9;
    case 0x101e62f5u: goto L_101e62f5;
    case 0x101e6336u: goto L_101e6336;
    default: XI_TRAP(0x101e626eu, "switch");
    }
    return 0;
L_101e6275: ;
E_101e6275:
    t21 = (XI_GLOBAL(uint32_t, 0x10663520u));
    arg_0x4 = (uint32_t)(0u);
    if (t21 == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_101e633d;
    }
    ecx = t21;
E_101e6288:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t22 = YkWndClinkItem_fn_101e3510(XI_CAST(struct YkWndClinkItem *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi);
    t23 = (*out_edx);
    if ((uint8_t)t22 == 0u)
    {
        eax = t22;
        edx = t23;
        goto L_101e633d;
    }
    eax = t22;
    edx = t23;
E_101e629a:
    t24 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t24));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t25 = (uint32_t)(uintptr_t)(menu_link_make_comlink((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t24, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f394u));
    *out_edx = t26;
    t27 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f394u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t28;
    return t27;
L_101e62b9: ;
E_101e62b9:
    t13 = (XI_GLOBAL(uint32_t, 0x10663520u));
    arg_0x4 = (uint32_t)(0u);
    if (t13 == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_101e633d;
    }
    ecx = t13;
E_101e62c8:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = YkWndClinkItem_fn_101e3510(XI_CAST(struct YkWndClinkItem *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi);
    t15 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_101e633d;
    }
    edx = t15;
E_101e62d6:
    t16 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = (uint32_t)(uintptr_t)((menu_link_open_group_search(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t16, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f394u));
    *out_edx = t18;
    t19 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f394u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t20;
    return t19;
L_101e62f5: ;
E_101e62f5:
    t4 = (XI_GLOBAL(uint32_t, 0x10663520u));
    arg_0x4 = (uint32_t)(0u);
    if (t4 == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_101e633d;
    }
    ecx = t4;
E_101e6304:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = YkWndClinkItem_fn_101e3510(XI_CAST(struct YkWndClinkItem *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi);
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_101e633d;
    }
    edx = t6;
E_101e6312:
    t7 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
    t8 = (uint32_t)(int16_t)xi_ld16(self + (22));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
    *out_eax = t7;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = (YkWndClinkItemMenu4_OnKeyDown(0u, t8, t7, eax, in_ebx, edx, in_esi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f394u));
    *out_edx = t10;
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f394u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t12;
    return t11;
L_101e6336: ;
E_101e6336:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (CommentEditMenu_open(0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_101e633d: ;
E_101e633d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037f394u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t29 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f394u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
L_101e634c: ;
E_101e634c:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
