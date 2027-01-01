/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac070 */
#define XI_TYPED
#include "CXiDollActor_unlink_caster_attachments_body_100ac070.h"
#include "CXiAtelActor_UnlinkCasterAttachments_10085c90.h"

void CXiDollActor_unlink_caster_attachments_body(uint32_t pnx_entry, struct o_100ac070_1 *self, struct o_100ac070_2 *arg1, uint32_t in_eax, uint32_t in_esi, struct o_100ac070_1 *machine_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac07d;
        case 2:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac084;
        case 3:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac08b;
        case 4:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac095;
        case 5:
            eax = in_eax;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac09e;
        default:
            break;
    }
E_100ac070:;
    ((XI_AT(-12) CXiAtelActor_UnlinkCasterAttachments(0u, (struct o_10085c90_1 *)self, (struct o_10085c90_2 *)arg1, (struct o_10085c90_3 *)eax, in_esi, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), 0u);
E_100ac07d:;
    if (self->f_68 == 0)
    {
    E_100ac084:;
        if (self->f_6c == 0)
        {
        E_100ac08b:;
            if (self->f_84 == 0)
            {
                eax = self->f_84;
            E_100ac095:;
                XI_CALL_AT(-4, (uintptr_t)self->f_0->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
            }
        }
    }
E_100ac09e:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiDollActor_unlink_caster_attachments_body(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CXiDollActor_unlink_caster_attachments_body(((a0) == 0x100ac07du ? 1u : (a0) == 0x100ac084u ? 2u : (a0) == 0x100ac08bu ? 3u : (a0) == 0x100ac095u ? 4u : (a0) == 0x100ac09eu ? 5u : 0u), (struct o_100ac070_1 *)(uintptr_t)(a1), (struct o_100ac070_2 *)(uintptr_t)(a2), (a3), (a4), (struct o_100ac070_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
