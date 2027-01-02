/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3e60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_itmstora_OnKeyDown_101f3e60.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_itmstora_OnKeyDown_inner_step_101f3f80.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)(__VA_ARGS__)
#endif
uintptr_t menu_itmstora_OnKeyDown(struct o_101f3e60_0 *self, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) == 5u)
    {
        goto L_101f3eb6;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101f3e75;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 2u)
    {
        eax = ((uint32_t)eax) - 2u;
        edx = in_edx;
        goto L_101f3eb2;
    }
    eax = ((uint32_t)eax) - 2u;
L_101f3e75:;
    *out_edx = in_edx;
    (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371620), reg_esi, out_edx));
    t1 = (*out_edx);
    t2 = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
    CTkMenuMng_CTkMenuMng_OpenDrawMenu(-12, 0x0u, (uintptr_t)(&g_10621838), g_10663748, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, t2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t2);
    t3 = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
    *out_eax = t3;
    t4 = g_10663748;
    t5 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, t4, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-8) YmSePlayWindowSelect((void **)t6, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_101f3eb2:;
    *out_edx = edx;
    return eax;
L_101f3eb6:;
    t10 = (uint32_t)arg_0x8;
    t11 = menu_itmstora_OnKeyDown_inner_step(t10);
    ((struct o_10130a80_v322 *)g_10663740)->f_91 = (uint8_t)1u;
    *out_eax = g_10663740;
    *out_edx = *(*(uintptr_t **)((unsigned char *)self + XI_BY(0x14, 0x28)));
    t12 = g_10663740;
    t13 = *(*(uintptr_t **)((unsigned char *)self + XI_BY(0x14, 0x28)));
    t14 = ((struct o_10130a80_v322 *)g_10663740)->f_64;
    t15 = XI_CALL_AT(-12, (uintptr_t)((struct o_1002dc10_v2434 *)t13)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)(*(uintptr_t **)((unsigned char *)self + XI_BY(0x14, 0x28))), (uintptr_t)0u, 0u);
    t16 = (*out_edx);
    if (t15 != t14)
    {
        eax = t15;
        edx = t16;
        ebx = t14;
        edi = t11;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t22 = ((XI_AT(-24) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, edi, 0, (*out_ebx), reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
        ebx = (uint32_t)ebx & 0xffffff00u;
    }
    else
    {
        edx = t16;
        ebx = t14;
        edi = t11;
        *out_eax = g_1066346c->f_0;
        *out_edx = edx;
        t17 = g_1066346c->f_0;
        t18 = XI_CALL_AT(-12, (uintptr_t)((struct o_101dae10_v229 *)t17)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_1066346c, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)edi));
        t19 = (*out_edx);
        *out_edx = t19;
        {
            pnx_callee_eax = (*out_eax);
            t20 = ((XI_AT(-20) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, (uintptr_t)g_1066346c, in_df, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
        ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    }
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10371620), reg_esi, out_edx));
    t24 = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
    *out_ebx = ebx;
    *out_edx = g_10663748;
    t25 = g_10663748;
    t26 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-20, 0x0u, (uintptr_t)(&g_10621838), t24, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, t24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t24);
    t27 = (*out_edx);
    arg_0x8 = 0u;
    if (((uint8_t)ebx) == 0u)
    {
        edx = t27;
        goto L_101f3f62;
    }
    eax = t26;
    t28 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    arg_0x4 = t28;
    *out_ebx = in_ebx;
    *out_edx = t28;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t28, out_edx);
L_101f3f62:;
    t29 = ((struct o_101d1e90_v242 *)g_10663468)->f_8;
    t30 = g_10663468;
    arg_0x4 = t29;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, edx, out_edx);
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itmstora_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_itmstora_OnKeyDown((struct o_101f3e60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
