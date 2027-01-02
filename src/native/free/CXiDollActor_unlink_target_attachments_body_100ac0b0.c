/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac0b0 */
#define XI_TYPED
#include "CXiDollActor_unlink_target_attachments_body_100ac0b0.h"
#include "CXiAtelActor_UnlinkTargetAttachments_10085cf0.h"

void CXiDollActor_unlink_target_attachments_body(uint32_t pnx_entry, struct o_100ac070_1 *self, struct o_100ac0b0_2 *arg1, uint32_t in_eax, uint32_t in_esi, struct o_100ac070_1 *machine_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac0bd;
        case 2:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac0c4;
        case 3:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac0cb;
        case 4:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac0d5;
        case 5:
            eax = in_eax;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ac0de;
        default:
            break;
    }
    (XI_AT(-12) CXiAtelActor_UnlinkTargetAttachments(0u, (struct o_10085cf0_1 *)self, (struct o_10085cf0_2 *)arg1, reg_eax, (uint32_t)(*out_esi), &reg_ecx, &reg_edx, &pnx_callee_esi));
E_100ac0bd:;
    if (self->f_68 == 0)
    {
    E_100ac0c4:;
        if (self->f_6c == 0)
        {
        E_100ac0cb:;
            if (self->f_84 == 0)
            {
                eax = self->f_84;
            E_100ac0d5:;
                XI_CALL_AT(-4, (uintptr_t)self->f_0->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
            }
        }
    }
E_100ac0de:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiDollActor_unlink_target_attachments_body(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CXiDollActor_unlink_target_attachments_body(((a0) == 0x100ac0bdu ? 1u : (a0) == 0x100ac0c4u ? 2u : (a0) == 0x100ac0cbu ? 3u : (a0) == 0x100ac0d5u ? 4u : (a0) == 0x100ac0deu ? 5u : 0u), (struct o_100ac070_1 *)(uintptr_t)(a1), (struct o_100ac0b0_2 *)(uintptr_t)(a2), (a3), (a4), (struct o_100ac070_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
