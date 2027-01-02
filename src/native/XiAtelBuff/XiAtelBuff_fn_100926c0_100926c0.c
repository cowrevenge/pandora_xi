/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100926c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_fn_100926c0_100926c0.h"

uintptr_t XiAtelBuff_fn_100926c0(uint32_t pnx_entry, struct o_100926c0_1 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_100926c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100926cf;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100926d9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100926ea;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1009270e;
        default:
            break;
    }
E_100926c0:;
    if (((uint32_t)self->f_134 & 0x80000u) == 0u)
    {
        eax = in_eax;
    }
    else
    {
    E_100926cf:;
        if (self->f_d0 == 0)
        {
            eax = in_eax;
        }
        else
        {
            ecx = self->f_d0;
        E_100926d9:;
            *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
            t1 = *((struct o_100013c0_v172 **)ecx);
            t2 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)1u);
            self->f_d0 = 0u;
            eax = t2;
        }
    E_100926ea:;
        *(uintptr_t *)((unsigned char *)(self->f_a0) + XI_BY(0x794, 0xf1c)) = 0u;
        self->f_d0 = 0u;
        self->f_134 = (uint32_t)((uint32_t)self->f_134 & 0xfff7ffffu);
    }
E_1009270e:;
    *out_esi = in_esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_100926c0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) XiAtelBuff_fn_100926c0(((a0) == 0x100926cfu ? 1u : (a0) == 0x100926d9u ? 2u : (a0) == 0x100926eau ? 3u : (a0) == 0x1009270eu ? 4u : 0u), (struct o_100926c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100926c0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
