/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074890 */
#define XI_TYPED
#include "CMoTask_DestroyChain_10074890.h"

uintptr_t CMoTask_DestroyChain(uint32_t pnx_entry, struct o_10074890_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10074890_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100013c0_v172 *t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10074890_8 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1007489a;
        case 2:
            ecx = (uintptr_t)((struct o_10074890_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1007489f;
        default:
            break;
    }
    if (self->f_28 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_28;
    E_1007489a:;
        (XI_AT(-8) CMoTask_DestroyChain(0u, (struct o_10074890_1 *)((struct o_10074890_8 *)ecx), in_eax, in_edx, (*out_esi), (struct o_10074890_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        t1 = (*out_edx);
        edx = t1;
    }
E_1007489f:;
    self->f_10 = 0u;
    *out_eax = (uintptr_t)self->f_0;
    t2 = self->f_0;
    t3 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t2 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_esi = in_esi;
    return t3;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_DestroyChain(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoTask_DestroyChain(((a0) == 0x1007489au ? 1u : (a0) == 0x1007489fu ? 2u : 0u), (struct o_10074890_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10074890_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
