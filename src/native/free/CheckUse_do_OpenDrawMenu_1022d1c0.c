/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d1c0 */
#define XI_TYPED
#include "CheckUse_do_OpenDrawMenu_1022d1c0.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"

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
uintptr_t CheckUse_do_OpenDrawMenu(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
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
            eax = in_eax;
            edx = (*out_edx);
            goto E_1022d21a;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            goto E_1022d227;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            goto E_1022d232;
        default:
            break;
    }
    t1 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_8;
    *out_edx = in_edx;
    t2 = g_10667a70;
    t3 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-8, 0x0u, (uintptr_t)(&g_10621838), t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t1);
    t4 = (*out_edx);
    t5 = ((XI_AT(-8) CTkTitle_ClearTitleString((struct o_10150cd0_0 *)g_1057847c, 2u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    *out_edx = g_105781f8;
    t6 = g_105781f8;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) KaHelpMes_ClearHelpMes((uint32_t)t6 + 0x20u, 2u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    t8 = ((struct o_1012ccd0_v68 *)g_10578474)->f_8;
    t9 = g_10578474;
    t10 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-8, 0x0u, (uintptr_t)(&g_10621838), t9, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, t8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t8);
    *out_edx = ((struct o_1022b1a0_v16 *)g_10667a70)->f_0;
    t11 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_0;
    XI_CALL_AT(0, (uintptr_t)((struct o_10222ad0_v35 *)t11)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)g_10667a70, (uintptr_t)0u, 0u);
    t12 = (*out_edx);
    if (g_10667a6c->f_8 != 0)
    {
        eax = g_10667a6c->f_8;
        edx = t12;
        goto L_1022d227;
    }
    edx = t12;
E_1022d21a:;
    if (g_10667a68->f_8 == 0)
    {
        eax = g_10667a68->f_8;
        goto L_1022d232;
    }
    eax = g_10667a68->f_8;
L_1022d227:;
E_1022d227:;
    *out_edx = edx;
    t13 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-8, 0x0u, (uintptr_t)(&g_10621838), eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, eax);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_1022d232:;
E_1022d232:;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckUse_do_OpenDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) CheckUse_do_OpenDrawMenu(((a0) == 0x1022d21au ? 1u : (a0) == 0x1022d227u ? 2u : (a0) == 0x1022d232u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
