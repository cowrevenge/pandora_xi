/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197280 */
#define XI_TYPED
#include "FsLanguageConfigEngMenu_OnDestroyPrimitive_10197280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

/* not converted yet: menu_fep_fn_1011ba40 */
#ifdef XI_JUDGE32
#include "menu_fep_fn_1011ba40_1011ba40.h"
#ifdef XI_STACK
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t menu_fep_fn_1011ba40(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_fep_fn_1011ba40(sp, ...) (menu_fep_fn_1011ba40)(__VA_ARGS__)
#endif
void FsLanguageConfigEngMenu_OnDestroyPrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_10662778;
    char cVar1;
    if (g_10662778 != 0)
    {
        cVar1 = menu_fep_fn_1011ba40(-4, (*out_ecx), (*out_edx), 0u, out_edx, &pnx_callee_esi);
        if (cVar1 != '\0')
        {
            ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a708), 0u, out_edx)), 0u);
        }
    }
    return;
}

#undef menu_fep_fn_1011ba40

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigEngMenu_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a1) FsLanguageConfigEngMenu_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
