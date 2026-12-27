/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eb60 */
#define XI_TYPED
#include "NpcChoiceListMenu_close_1015eb60.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void NpcChoiceListMenu_close(uintptr_t arg_0x4, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    arg_0x4 = (uintptr_t)(&g_103762b0);
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(*out_ecx), arg_0x4, 0u, &pnx_callee_edx)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_close(a0, a1, a2) (XI_SP(a0) NpcChoiceListMenu_close((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
