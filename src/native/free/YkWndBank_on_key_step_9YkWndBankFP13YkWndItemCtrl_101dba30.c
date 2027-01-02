/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dba30 */
#define XI_TYPED
#include "YkWndBank_on_key_step_9YkWndBankFP13YkWndItemCtrl_101dba30.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "YkWndItem_Open_101f23a0.h"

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
void YkWndBank_on_key_step_9YkWndBankFP13YkWndItemCtrl(uint32_t pnx_entry, uintptr_t *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dba56;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dba91;
        default:
            break;
    }
    *out_eax = *self;
    t1 = *self;
    t2 = XI_CALL_AT(-8, (uintptr_t)((struct o_101dba30_t3 *)t1)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    ((struct o_10130a80_v322 *)g_10663740)->f_91 = (uint8_t)1u;
    *out_edx = *self;
    t3 = *self;
    t4 = XI_CALL_AT(-8, (uintptr_t)((struct o_101dba30_t3 *)t3)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        edx = t5;
        goto L_101dba91;
    }
    eax = t4;
    edx = t5;
E_101dba56:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-20) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, arg1, ((uintptr_t *)eax), reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    t7 = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
    CTkMenuMng_CTkMenuMng_OpenDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), g_10663748, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t7);
    t8 = ((struct o_101d1e90_v242 *)g_10663468)->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t8, 0u, g_10663468, out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101dba91:;
E_101dba91:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-16) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, (uintptr_t)self, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
    *out_edx = t10;
    CTkMenuMng_CTkMenuMng_OpenDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), t9, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), t10, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t10);
    t11 = (*out_edx);
    t12 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t12, 0u, t11, out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_on_key_step_9YkWndBankFP13YkWndItemCtrl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) YkWndBank_on_key_step_9YkWndBankFP13YkWndItemCtrl(((a0) == 0x101dba56u ? 1u : (a0) == 0x101dba91u ? 2u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
