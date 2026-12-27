/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327511 */
#define XI_TYPED
#include "exception_dtor_10327511.h"
#include "operator_delete_10311bf0.h"

uint32_t exception_dtor(struct o_10265a10_0 *self, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t cond = self->f_8;
    self->f_0 = (uintptr_t)c_1034b4c8;
    if (cond != 0u)
    {
        uintptr_t arg = self->f_4;
        *out_eax = (XI_AT(-8) operator_delete(arg, out_eax, &pnx_callee_ecx));
        *out_ecx = arg;
    }
    *out_edx = (*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define exception_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) exception_dtor((struct o_10265a10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
