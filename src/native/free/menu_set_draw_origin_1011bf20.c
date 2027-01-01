/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bf20 */
#define XI_TYPED
#include "menu_set_draw_origin_1011bf20.h"

uintptr_t menu_set_draw_origin(uintptr_t arg0, uintptr_t arg1, uintptr_t *out_ecx)
{
    ((struct o_104e1b88 *)&g_104e1958.a_0[0].p_230)->f_0 = arg0;
    *((uintptr_t *)&g_104e1958.a_0[0].p_234) = arg1;
    *out_ecx = arg1;
    return arg0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_set_draw_origin(a0, a1, a2) ((uint32_t)(uintptr_t)menu_set_draw_origin((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
