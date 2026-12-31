/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101417b0 */
#define XI_TYPED
#include "ui_open_main_menu_on_static_object_101417b0.h"

/* not converted yet: CTkMenuMng_RequestOpenMainMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"
#ifdef XI_STACK
#define CTkMenuMng_RequestOpenMainMenu(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CTkMenuMng_RequestOpenMainMenu)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMenuMng_RequestOpenMainMenu(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(CTkMenuMng_RequestOpenMainMenu)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMenuMng_RequestOpenMainMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_RequestOpenMainMenu(sp, ...) (CTkMenuMng_RequestOpenMainMenu)(__VA_ARGS__)
#endif
void ui_open_main_menu_on_static_object(uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(&g_10621838);
    *out_eax = ((uint32_t)CTkMenuMng_RequestOpenMainMenu(-4, 0x0u, 0u, in_edi, (*out_edx), in_esi, in_zf, out_eax, out_edx));
    return;
}

#undef CTkMenuMng_RequestOpenMainMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define ui_open_main_menu_on_static_object(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) ui_open_main_menu_on_static_object((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
