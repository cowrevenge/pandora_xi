/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102302b0 */
#define XI_TYPED
#include "menu_quest00_OnDrawCalc_inner_step_102302b0.h"

/* not converted yet: send_0x118_unity_toggle_wrapper */
#ifdef XI_JUDGE32
#include "send_0x118_unity_toggle_wrapper_10230310.h"
#define send_0x118_unity_toggle_wrapper(a0, a1, a2, a3, a5, a6, a7) (send_0x118_unity_toggle_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void send_0x118_unity_toggle_wrapper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void menu_quest00_OnDrawCalc_inner_step(struct o_102302b0_0 *self, struct o_102302b0_1 *in_esi, uintptr_t *out_eax)
{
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
    (send_0x118_unity_toggle_wrapper(0x0u, (uintptr_t)self, (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_esi), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_quest00_OnDrawCalc_inner_step(a0, a1, a2, a3) menu_quest00_OnDrawCalc_inner_step((struct o_102302b0_0 *)(uintptr_t)(a0), (struct o_102302b0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
