/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148bb0 */
#define XI_TYPED
#include "CTkPersonaMain_OnDestroyPrimitive_10148bb0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkPersonaMain_menu_btlskill_10148ac0.h"

void CTkPersonaMain_OnDestroyPrimitive(uint32_t esi, uint32_t arg_0x0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f818), 0u, out_edx));
    *out_eax = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103715d0), 0u, out_edx));
    {
        uint32_t v = arg_0x0;
        *out_esi = v;
    }
    ((XI_AT(0) CTkPersonaMain_menu_btlskill(out_eax, out_edx)), (uint32_t)(*out_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) CTkPersonaMain_OnDestroyPrimitive((a0), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
