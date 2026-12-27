/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c260 */
#define XI_TYPED
#include "menu_ut_point_OnInitialUpdatePrimitive_1014c260.h"

/* not converted yet: menu_ut_fn_100996a0 */
#ifdef XI_JUDGE32
#include "menu_ut_fn_100996a0_100996a0.h"
#define menu_ut_fn_100996a0(a0, a1) ((uintptr_t)(uint32_t)(menu_ut_fn_100996a0)((struct menu_ut *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t menu_ut_fn_100996a0(uintptr_t, uintptr_t);
#endif
/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#define CTkMenuMng_CreateDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *, ...);
#endif
void menu_ut_point_OnInitialUpdatePrimitive(uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = menu_ut_fn_100996a0((uintptr_t)((void *)(*out_ecx)), 0u);
    *out_eax = menu_ut_fn_100996a0((uintptr_t)((void *)(*out_ecx)), 1u);
    *out_eax = CTkMenuMng_CreateDrawMenu(0x0u, 0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10371a4c), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10371a4c), 1u, 0u, (uintptr_t)out_eax, &pnx_callee_ebx, (uintptr_t)&pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi, (uintptr_t)(&g_10371a4c), 1u, 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_ut_point_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) menu_ut_point_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
