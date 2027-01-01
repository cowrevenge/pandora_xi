/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006adc0 */
#define XI_TYPED
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_1006adc0.h"
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step_1006ae10.h"

void CMoDistModelElem_forward_indirect_forward_helper_shared_step(uint32_t pnx_entry, struct o_1006adc0_1 *self, uintptr_t in_esi, struct o_1006adc0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1006adca;
        case 2:
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1006aded;
        default:
            break;
    }
E_1006adc0:;
    if (self->f_0 == 0xffffffffu)
    {
        goto L_1006aded;
    }
    ecx = self->f_0;
E_1006adca:;
    t1 = ((struct o_10040220_v657 *)g_1047bfa8)->f_ebc;
    *out_eax = t1;
    *out_edx = *((uintptr_t *)t1);
    t2 = *((uintptr_t *)t1);
    t3 = XI_CALL_AT(-4, (uintptr_t)((struct o_1003e9a0_v67 *)t2)->f_e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t1, (uintptr_t)ecx);
    t4 = (*out_edx);
    self->f_0 = 0xffffffffu;
    *out_esi = in_esi;
    *out_edx = t4;
    CMoDistModelElem_forward_indirect_forward_helper_shared_step_inner_step((struct o_1006ae10_0 *)self);
    return;
    return;
L_1006aded:;
E_1006aded:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistModelElem_forward_indirect_forward_helper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CMoDistModelElem_forward_indirect_forward_helper_shared_step(((a0) == 0x1006adcau ? 1u : (a0) == 0x1006adedu ? 2u : 0u), (struct o_1006adc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1006adc0_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
