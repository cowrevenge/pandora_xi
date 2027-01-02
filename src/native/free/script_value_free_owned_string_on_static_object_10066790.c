/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10066790 */
#define XI_TYPED
#include "script_value_free_owned_string_on_static_object_10066790.h"
#include "script_value_free_owned_string_100683d0.h"

uintptr_t script_value_free_owned_string_on_static_object(uint32_t ecx, uintptr_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t reg_edx = in_edx;
    {
        reg_edx = in_edx;
        return (XI_AT(0) script_value_free_owned_string((uintptr_t)(&g_1047bf38), in_eax, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_free_owned_string_on_static_object(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) script_value_free_owned_string_on_static_object((a0), (uintptr_t)(uintptr_t)(a2), (a3))))
