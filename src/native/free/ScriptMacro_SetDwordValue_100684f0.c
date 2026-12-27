/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100684f0 */
#define XI_TYPED
#include "ScriptMacro_SetDwordValue_100684f0.h"
#include "ScriptMacro_AssignTyped_10068590.h"

void ScriptMacro_SetDwordValue(uintptr_t *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    ((XI_AT(-12) ScriptMacro_AssignTyped((struct o_100683d0_0 *)((struct o_10068380_v23 *)(*out_ecx)), in_eax, 0u, (uintptr_t)in_eax, (*out_edx), &pnx_callee_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ScriptMacro_SetDwordValue(a0, a1, a2, a3) (XI_SP(a1) ScriptMacro_SetDwordValue((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
