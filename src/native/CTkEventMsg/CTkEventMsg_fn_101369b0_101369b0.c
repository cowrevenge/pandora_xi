/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101369b0 */
#define XI_TYPED
#include "CTkEventMsg_fn_101369b0_101369b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t CTkEventMsg_fn_101369b0(uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    return (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f8ec), 0u, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_fn_101369b0(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkEventMsg_fn_101369b0((a0), (uintptr_t *)(uintptr_t)(a2))))
