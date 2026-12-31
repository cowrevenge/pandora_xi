/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc1d0 */
#define XI_TYPED
#include "YkWndBank_free_list_101dc1d0.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndBank_free_list(struct o_101dc1d0_0 *self, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (self->a_0[0].f_54 == 0)
    {
        eax = self->a_0[0].f_54;
    }
    else
    {
        eax = self->a_0[0].f_54;
        *out_eax = eax;
        t1 = (XI_AT(-12) operator_delete(eax, out_eax, &pnx_callee_ecx));
        self->a_0[0].f_54 = 0u;
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_free_list(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndBank_free_list((struct o_101dc1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
