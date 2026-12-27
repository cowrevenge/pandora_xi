/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a3e0 */
#define XI_TYPED
#include "search_menu_get_string_id_1020a3e0.h"

void search_menu_get_string_id(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)g_103858a8[(int32_t)((uint32_t)param_1)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_menu_get_string_id(a0, a1) search_menu_get_string_id((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
