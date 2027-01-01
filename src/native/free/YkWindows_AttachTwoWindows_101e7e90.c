/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7e90 */
#define XI_TYPED
#include "YkWindows_AttachTwoWindows_101e7e90.h"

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
uintptr_t YkWindows_AttachTwoWindows(uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1013f880_v78 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_10578244->a_0[0].f_8 == 0)
    {
        eax = g_10578244->a_0[0].f_8;
        t1 = ((struct o_101faff0_v32 *)g_1057823c)->f_8;
        edx = t1;
        loc_4 = t1;
    }
    else
    {
        eax = g_10578244->a_0[0].f_8;
        edx = in_edx;
        loc_4 = eax;
    }
    *out_edx = edx;
    CTkMenuMng_CTkMenuMng_OpenDrawMenu(-8, 0x0u, (uintptr_t)(&g_10621838), eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, loc_4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, loc_4);
    t2 = (*out_edx);
    t3 = ((struct o_1022c7a0_v197 *)g_10578468)->f_8;
    *out_edx = t2;
    t4 = g_10578468;
    t5 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-8, 0x0u, (uintptr_t)(&g_10621838), t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)t3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)t3);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_AttachTwoWindows(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWindows_AttachTwoWindows((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
