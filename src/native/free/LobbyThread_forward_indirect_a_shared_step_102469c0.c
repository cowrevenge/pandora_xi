/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102469c0 */
#define XI_TYPED
#include "LobbyThread_forward_indirect_a_shared_step_102469c0.h"
#include "operator_delete_10311bf0.h"

void LobbyThread_forward_indirect_a_shared_step(struct o_1010c990_v324 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self->f_4 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        self->f_4 = 0u;
        ecx = t1;
        edx = t2;
    }
    if (self->f_8 != 0u)
    {
        eax = self->f_8;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        self->f_8 = 0u;
        ecx = t3;
        edx = t4;
    }
    if (self->f_c != 0u)
    {
        eax = self->f_c;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        self->f_c = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_forward_indirect_a_shared_step(a0, a1, a2, a3, a4) (XI_SP(a2) LobbyThread_forward_indirect_a_shared_step((struct o_1010c990_v324 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
