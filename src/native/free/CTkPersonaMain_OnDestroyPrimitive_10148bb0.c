/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148bb0 */
#define XI_TYPED
#include "CTkPersonaMain_OnDestroyPrimitive_10148bb0.h"
#include "CTkPersonaMain_menu_btlskill_10148ac0.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkPersonaMain_OnDestroyPrimitive(uint32_t esi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_1036f818), 0u, out_edx), 0u);
    *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103715d0), 0u, out_edx), 0u);
    {
        uint32_t v = arg_0x0;
        *out_esi = v;
    }
    (CTkPersonaMain_menu_btlskill(out_eax, out_edx), (uint32_t)(*out_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6) CTkPersonaMain_OnDestroyPrimitive((a0), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
