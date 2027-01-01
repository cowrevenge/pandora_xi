/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259ea0 */
#define XI_TYPED
#include "DmsgCodeNode_forward_indirect_shared_step_10259ea0.h"

uintptr_t DmsgCodeNode_forward_indirect_shared_step(uint32_t pnx_entry, struct o_10259ea0_1 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_10259ea0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10259ea0_v14 *t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10259ea0_6 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10259eaa;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10259ea0_6 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10259eb4;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10259ea0_6 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10259eba;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10259ea0_6 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10259ec1;
        default:
            break;
    }
    if (self->f_4 == 0)
    {
        goto L_10259ec1;
    }
    ecx = (uintptr_t)self->f_4;
L_10259eaa:;
E_10259eaa:;
    t1 = ((struct o_10259ea0_v13 *)ecx)->f_4;
    self->f_4 = t1;
    if (((struct o_10259ea0_v13 *)ecx) != 0)
    {
        eax = (uintptr_t)t1;
    E_10259eb4:;
        XI_CALL_AT(-4, (uintptr_t)((struct o_100108b0_v278 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v278 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
E_10259eba:;
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self->f_4;
        goto L_10259eaa;
    }
L_10259ec1:;
E_10259ec1:;
    self->f_8 = 0u;
    self->f_0 = 0u;
    *out_esi = in_esi;
    return reg_eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgCodeNode_forward_indirect_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) DmsgCodeNode_forward_indirect_shared_step(((a0) == 0x10259eaau ? 1u : (a0) == 0x10259eb4u ? 2u : (a0) == 0x10259ebau ? 3u : (a0) == 0x10259ec1u ? 4u : 0u), (struct o_10259ea0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10259ea0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
