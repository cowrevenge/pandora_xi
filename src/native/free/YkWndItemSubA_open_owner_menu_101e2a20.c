/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2a20 */
#define XI_TYPED
#include "YkWndItemSubA_open_owner_menu_101e2a20.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
extern void CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *, ...);
#endif
void YkWndItemSubA_open_owner_menu(uintptr_t in_ebp, uintptr_t in_ebx, void *in_edi, void *in_edx, struct o_101e2a20_4 *in_esi, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = g_106634bc->f_8;
    t2 = (uintptr_t)g_106634bc;
    arg_0x4 = t1;
    CTkMenuMng_CTkMenuMng_OpenDrawMenu(0x0u, (uintptr_t)in_edx, (uintptr_t)(&g_10621838), in_ebp, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_edx, (uintptr_t)in_esi, in_ebp, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, arg_0x4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)&pnx_callee_edx, &pnx_callee_esi, arg_0x4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubA_open_owner_menu(a0, a1, a2, a3, a4, a5, a6) YkWndItemSubA_open_owner_menu((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (struct o_101e2a20_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6))
