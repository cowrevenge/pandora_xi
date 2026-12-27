/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020dab0 */
#define XI_TYPED
#include "SearchCommentLinkshellMenu_open_1020dab0.h"

/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#define CTkMenuMng_CreateDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *, ...);
#endif
void SearchCommentLinkshellMenu_open(struct o_1020d910_0 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    if ((uint32_t)param_2 < 3)
    {
        param_1->f_14 = param_2;
        param_1->f_18 = param_3;
        CTkMenuMng_CreateDrawMenu(0x0u, 0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10385b40), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10385b40), 1u, 0u, (uintptr_t)out_eax, &pnx_callee_ebx, (uintptr_t)&pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi, (uintptr_t)(&g_10385b40), 1u, 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SearchCommentLinkshellMenu_open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) SearchCommentLinkshellMenu_open((struct o_1020d910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
