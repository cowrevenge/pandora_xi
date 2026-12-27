/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141bf0 */
#define XI_TYPED
#include "CTkMenuWind_menu_mp_mncst_10141bf0.h"
#include "menu_mp_cstm_close_10143e80.h"
#include "menu_mp_stat_close_10144d30.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkMenuWind_menu_mp_mncst(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = g_105782b0;
    *out_eax = (menu_mp_stat_close((uint32_t)(*out_eax), out_edx), 0u);
    *out_eax = (menu_mp_cstm_close((uint32_t)(*out_eax), out_edx), 0u);
    *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10371504), 0u, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_menu_mp_mncst(a0, a1, a2, a3) CTkMenuWind_menu_mp_mncst((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
