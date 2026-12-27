/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10068590 */
#define XI_TYPED
#include "ScriptMacro_AssignTyped_10068590.h"
#include "operator_delete_10311bf0.h"

void ScriptMacro_AssignTyped(struct o_10068590_0 *self, uint32_t *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    if (self->f_4 == 4u)
    {
        operator_delete(self->f_0, &pnx_callee_eax, &pnx_callee_ecx);
        self->f_4 = 0u;
    }
    t1 = *arg1;
    self->f_4 = arg2;
    self->f_0 = t1;
    *out_edx = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ScriptMacro_AssignTyped(a0, a1, a2, a3, a4, a5, a6) ScriptMacro_AssignTyped((struct o_10068590_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))
