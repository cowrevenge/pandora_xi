/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228bf0 */
#define XI_TYPED
#include "menu_conf1_close_10228bf0.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void menu_conf1_close(uint32_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    if (param_1 == 6)
    {
        (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103862a8), 0u, out_edx), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_conf1_close(a0, a1, a2, a3) menu_conf1_close((a0), (a1), (uintptr_t *)(uintptr_t)(a3))
