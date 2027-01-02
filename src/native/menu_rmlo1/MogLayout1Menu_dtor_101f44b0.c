/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f44b0 */
#define XI_TYPED
#include "MogLayout1Menu_dtor_101f44b0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void MogLayout1Menu_dtor_101f44b0(struct o_101f44b0_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    self->a_0[0].f_0_4 = (uintptr_t)c_1033a6d0;
    if (g_10663790 == 0)
    {
        eax = g_10663790;
        edx = in_edx;
    }
    else
    {
        eax = g_10663790;
        *out_eax = eax;
        t1 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
        g_10663790 = 0u;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_esi = in_esi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_dtor_101f44b0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) MogLayout1Menu_dtor_101f44b0((struct o_101f44b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
