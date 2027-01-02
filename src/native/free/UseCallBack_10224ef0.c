/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10224ef0 */
#define XI_TYPED
#include "UseCallBack_10224ef0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsWordCategory_do_GetCell_10223a90.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "menu_abisortw_fn_10224120_10224120.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t UseCallBack(struct o_1000d400_0 *arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6146 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_84;
    uintptr_t loc_8c;
    uintptr_t loc_90;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10076ff0_v2238 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10222ad0_v33 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10076ff0_v2238 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10076ff0_v2238 *t8;
    uintptr_t t9;
    l_84.f_0 = in_esi;
    t1 = g_10667148->f_30;
    l_88.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = g_10667148;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)t2, t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        edx = t4;
        esi = (uintptr_t)t2;
        loc_84 = in_esi;
    }
    else
    {
        edx = t4;
        esi = (uintptr_t)t2;
        if (((struct o_10222ad0_v33 *)esi)->f_64 != 3u)
        {
            eax = ((struct o_10222ad0_v33 *)esi)->f_64;
            goto L_10224f43;
        }
        eax = ((struct o_10222ad0_v33 *)esi)->f_64;
        t5 = ((struct o_10222ad0_v33 *)esi)->f_30;
        l_88.f_0 = t5;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)((struct o_10222ad0_v33 *)esi), t5, &pnx_callee_eax), pnx_callee_eax);
        }
        t7 = arg2->f_4;
        l_88.f_0 = t7;
        l_8c.f_0 = t6;
        {
            l_8c.f_0 = t6;
            l_88.f_0 = t7;
            pnx_callee_eax = t6;
            *out_ecx = t7;
            *out_edx = (uintptr_t)arg2;
            t8 = ((XI_AT(-144) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10076ff0_v2238 *)pnx_callee_eax));
        }
        t9 = (*out_edx);
        *out_ecx = (uintptr_t)t8;
        t10 = FsWordCategory_do_GetCell(((struct o_10076ff0_v2238 *)(*out_ecx)), l_8c.f_0, (*out_esi));
        t11 = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
        l_8c.f_0 = t10;
        l_90.f_0 = (uintptr_t)(&g_1038621c);
        eax = t10;
        ecx = t11;
        loc_8c = t10;
        loc_90 = (uintptr_t)(&g_1038621c);
    L_10224fa1:;
        l_94.f_0 = (uintptr_t)(&l_80);
        edx = (uintptr_t)(&l_80);
    L_10224fa6:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_8c.f_0 = loc_8c;
            l_88.f_0 = l_88.f_0;
            l_84.f_0 = l_84.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-152, 0x0u, (*out_ecx), (uintptr_t)(&l_80), loc_90, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), loc_90));
        }
        t27 = (uint32_t)(*out_ecx);
        t28 = (uint32_t)(*out_edx);
        l_88.f_0 = 0u;
        l_8c.f_0 = (uintptr_t)(&l_80);
        *out_eax = (uintptr_t)(&l_80);
        *out_edx = t28;
        t29 = XI_CALL_AT(-132, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_80), (uintptr_t)0u);
        t30 = (uint32_t)(*out_edx);
        eax = t29;
        edx = t30;
        esi = (uintptr_t)g_10667148;
        loc_84 = l_84.f_0;
    }
    l_88.f_0 = 1u;
    t31 = ((struct o_102041d0_v600 *)esi)->f_8;
    l_8c.f_0 = t31;
    *out_edx = (uint32_t)edx;
    t32 = (XI_AT(-144) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t31, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t33 = (*out_edx);
    l_88.f_0 = (uintptr_t)(&g_1036f5a0);
    *out_edx = t33;
    t34 = (XI_AT(-140) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f5a0), (*out_esi), out_edx));
    t35 = (*out_edx);
    l_88.f_0 = (uintptr_t)(&g_1036ff80);
    *out_edx = t35;
    t36 = (XI_AT(-140) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036ff80), (*out_esi), out_edx));
    t37 = (*out_edx);
    l_88.f_0 = (uintptr_t)(&g_10370248);
    *out_edx = t37;
    t38 = (XI_AT(-140) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10370248), (*out_esi), out_edx));
    t39 = (*out_edx);
    l_88.f_0 = (uintptr_t)(&g_1037002c);
    *out_edx = t39;
    t40 = (XI_AT(-140) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037002c), (*out_esi), out_edx));
    t41 = (*out_edx);
    *out_esi = l_84.f_0;
    *out_edx = t41;
    return t40;
L_10224f43:;
    if (eax != 0x14u)
    {
        goto L_10224f78;
    }
    t12 = ((struct o_10222ad0_v33 *)esi)->f_30;
    l_88.f_0 = t12;
    *out_eax = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)((struct o_10222ad0_v33 *)esi), t12, &pnx_callee_eax), pnx_callee_eax);
    }
    t14 = arg2->f_4;
    l_88.f_0 = t14;
    l_8c.f_0 = t13;
    {
        l_8c.f_0 = t13;
        l_88.f_0 = t14;
        pnx_callee_eax = t13;
        *out_ecx = (uintptr_t)arg2;
        *out_edx = t14;
        t15 = ((XI_AT(-144) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10076ff0_v2238 *)pnx_callee_eax));
    }
    t16 = (*out_edx);
    *out_ecx = (uintptr_t)t15;
    *out_edx = t16;
    t17 = FsWordCategory_do_GetCell(((struct o_10076ff0_v2238 *)(*out_ecx)), l_8c.f_0, (*out_esi));
    t18 = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
    t19 = (*out_edx);
    l_8c.f_0 = t17;
    l_90.f_0 = (uintptr_t)(&g_10386204);
    l_94.f_0 = (uintptr_t)(&l_80);
    eax = (uintptr_t)(&l_80);
    ecx = t18;
    edx = t19;
    loc_8c = t17;
    loc_90 = (uintptr_t)(&g_10386204);
    goto L_10224fa6;
L_10224f78:;
    t20 = ((struct o_10222ad0_v33 *)esi)->f_30;
    l_88.f_0 = t20;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)((struct o_10222ad0_v33 *)esi), t20, &pnx_callee_eax), pnx_callee_eax);
    }
    t22 = arg2->f_4;
    l_88.f_0 = t22;
    l_8c.f_0 = t21;
    {
        l_8c.f_0 = t21;
        l_88.f_0 = t22;
        pnx_callee_eax = t21;
        *out_ecx = t22;
        *out_edx = (uintptr_t)arg2;
        t23 = ((XI_AT(-144) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10076ff0_v2238 *)pnx_callee_eax));
    }
    t24 = (*out_edx);
    *out_ecx = (uintptr_t)t23;
    t25 = FsWordCategory_do_GetCell(((struct o_10076ff0_v2238 *)(*out_ecx)), l_8c.f_0, (*out_esi));
    t26 = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
    l_8c.f_0 = t25;
    l_90.f_0 = (uintptr_t)(&g_103861f0);
    eax = t25;
    ecx = t26;
    loc_8c = t25;
    loc_90 = (uintptr_t)(&g_103861f0);
    goto L_10224fa1;
    return 0u;
}

#undef fn_10312031
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define UseCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) UseCallBack((struct o_1000d400_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
