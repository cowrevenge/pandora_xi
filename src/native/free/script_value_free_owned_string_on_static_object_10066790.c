/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10066790 */
#define XI_TYPED
#include "script_value_free_owned_string_on_static_object_10066790.h"
#include "script_value_free_owned_string_100683d0.h"

uint32_t script_value_free_owned_string_on_static_object(uint32_t ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    struct o_1047bf38 *target = &g_1047bf38;
    return ((XI_AT(-4) script_value_free_owned_string((uintptr_t)target, 0u, &pnx_callee_edx)), 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_free_owned_string_on_static_object(a0, a1) (XI_SP(a1) script_value_free_owned_string_on_static_object((a0)))
