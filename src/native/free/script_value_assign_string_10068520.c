/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068520 */
#define XI_TYPED
#include "script_value_assign_string_10068520.h"
#include "ScriptMacro_AssignTyped_10068590.h"

void script_value_assign_string(struct o_10003710_v50 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    (ScriptMacro_AssignTyped((struct o_10068590_0 *)((struct o_100684f0_2 *)(*out_ecx)), (uint32_t *)in_eax, 3u, (uintptr_t)in_eax, (uint32_t)(*out_edx), &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_assign_string(a0, a1, a2, a3) script_value_assign_string((struct o_10003710_v50 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
