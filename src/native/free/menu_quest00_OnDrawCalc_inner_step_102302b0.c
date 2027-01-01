/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102302b0 */
#define XI_TYPED
#include "menu_quest00_OnDrawCalc_inner_step_102302b0.h"
#include "send_0x118_unity_toggle_wrapper_10230310.h"

void menu_quest00_OnDrawCalc_inner_step(struct o_102302b0_0 *self, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint8_t v = self->f_6f;
    if (v != 0u)
    {
        uint8_t d = (uint8_t)(v - 1u);
        self->f_6f = (uint8_t)d;
        *out_eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | ((uint32_t)d);
    }
    else
    {
        *out_eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | ((uint32_t)v);
    }
    ((XI_AT(-4) send_0x118_unity_toggle_wrapper(0u, (uintptr_t)self, in_esi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_esi)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_quest00_OnDrawCalc_inner_step(a0, a1, a2, a3) (XI_SP(a2) menu_quest00_OnDrawCalc_inner_step((struct o_102302b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
