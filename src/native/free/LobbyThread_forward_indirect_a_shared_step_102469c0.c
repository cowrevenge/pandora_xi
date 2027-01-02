/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102469c0 */
#define XI_TYPED
#include "LobbyThread_forward_indirect_a_shared_step_102469c0.h"
#include "operator_delete_10311bf0.h"

uint32_t LobbyThread_forward_indirect_a_shared_step(struct o_102469c0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (self->f_4 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
        self->f_4 = 0u;
    }
    if (self->f_8 != 0u)
    {
        eax = self->f_8;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        self->f_8 = 0u;
    }
    if (self->f_c == 0u)
    {
        eax = self->f_c;
    }
    else
    {
        eax = self->f_c;
        reg_eax = eax;
        t5 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        eax = t5;
        self->f_c = 0u;
    }
    reg_esi = in_esi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_forward_indirect_a_shared_step(a0, a1, a2, a3, a4) (XI_SP(a2) LobbyThread_forward_indirect_a_shared_step((struct o_102469c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
