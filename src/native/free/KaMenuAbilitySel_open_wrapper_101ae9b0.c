/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae9b0 */
#define XI_TYPED
#include "KaMenuAbilitySel_open_wrapper_101ae9b0.h"

/* not converted yet: menu_abisortw_fn_10222b90 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_10222b90_10222b90.h"
#ifdef XI_STACK
#define menu_abisortw_fn_10222b90(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(menu_abisortw_fn_10222b90)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define menu_abisortw_fn_10222b90(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(menu_abisortw_fn_10222b90)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t menu_abisortw_fn_10222b90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_abisortw_fn_10222b90(sp, ...) (menu_abisortw_fn_10222b90)(__VA_ARGS__)
#endif
void KaMenuAbilitySel_open_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    menu_abisortw_fn_10222b90(-16, 1u, 0u, 1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax, out_edx);
    *out_eax = 1;
    return;
}

#undef menu_abisortw_fn_10222b90

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_open_wrapper(a0, a1, a2, a3) (XI_SP(a0) KaMenuAbilitySel_open_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
