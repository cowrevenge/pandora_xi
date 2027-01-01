/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a0d0 */
#define XI_TYPED
#include "CTkHelp_timer_step_1013a0d0.h"
#include "CTkHelp_do_SetTextFwd_1013a1a0.h"
#include "TargetMenu_bit_math_routine_1013a160.h"

void CTkHelp_timer_step(uint32_t pnx_entry, struct o_1013a0d0_1 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((struct o_1013a0d0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013a0e2;
        case 2:
            eax = in_eax;
            self = ((struct o_1013a0d0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013a0eb;
        case 3:
            eax = in_eax;
            self = ((struct o_1013a0d0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013a0f0;
        case 4:
            eax = in_eax;
            self = ((struct o_1013a0d0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013a0f8;
        case 5:
            eax = in_eax;
            goto E_1013a0fd;
        default:
            break;
    }
    t1 = self->f_c;
    self->f_14 = 0u;
    self->f_18 = (uint8_t)1u;
    if (t1 != 0)
    {
        eax = t1;
        goto L_1013a0f0;
    }
E_1013a0e2:;
    t2 = (uint32_t)self->f_10 - 1u;
    t3 = self->f_10;
    self->f_10 = t2;
    if (t3 != 1u)
    {
        goto L_1013a0fd;
    }
    eax = t2;
E_1013a0eb:;
    (XI_AT(0) TargetMenu_bit_math_routine(0u, (struct o_1013a160_1 *)self, eax, reg_ebx, in_edx, eax, reg_ebx, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    return;
L_1013a0f0:;
E_1013a0f0:;
    self->f_c = (uint32_t)((uint32_t)eax - 1u);
    if (eax != 1u)
    {
        goto L_1013a0fd;
    }
    eax = (uint32_t)eax - 1u;
E_1013a0f8:;
    (XI_AT(0) CTkHelp_do_SetTextFwd((struct o_1013a1a0_0 *)self));
    return;
L_1013a0fd:;
E_1013a0fd:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_timer_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CTkHelp_timer_step(((a0) == 0x1013a0e2u ? 1u : (a0) == 0x1013a0ebu ? 2u : (a0) == 0x1013a0f0u ? 3u : (a0) == 0x1013a0f8u ? 4u : (a0) == 0x1013a0fdu ? 5u : 0u), (struct o_1013a0d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
