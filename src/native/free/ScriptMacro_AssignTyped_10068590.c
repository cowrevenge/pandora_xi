/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068590 */
#define XI_TYPED
#include "ScriptMacro_AssignTyped_10068590.h"
#include "operator_delete_10311bf0.h"

uintptr_t ScriptMacro_AssignTyped(struct o_100683d0_0 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    if (self->a_0[0].f_4 == 4u)
    {
        (XI_AT(-12) operator_delete(self->a_0[0].f_0, &pnx_callee_eax, &pnx_callee_ecx));
        self->a_0[0].f_4 = 0u;
    }
    t1 = *arg1;
    self->a_0[0].f_4 = arg2;
    self->a_0[0].f_0 = t1;
    *out_edx = t1;
    return arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ScriptMacro_AssignTyped(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) ScriptMacro_AssignTyped((struct o_100683d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
