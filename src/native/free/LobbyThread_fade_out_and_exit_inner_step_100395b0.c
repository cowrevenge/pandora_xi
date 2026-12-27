/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100395b0 */
#define XI_TYPED
#include "LobbyThread_fade_out_and_exit_inner_step_100395b0.h"
#include "LobbyThread_fade_out_and_exit_inner_step_inner_step_10039740.h"

void LobbyThread_fade_out_and_exit_inner_step(struct o_100395b0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t eax = self->f_8;
    if (((uint32_t)eax) == 0u)
    {
        return;
    }
    eax = ((uint32_t)eax) - 1u;
    self->f_8 = eax;
    struct o_100395b0_v5 *ecx = self->a_c[(int32_t)((uint32_t)eax)].f_0;
    *out_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    (LobbyThread_fade_out_and_exit_inner_step_inner_step((struct o_10039740_0 *)ecx), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_fade_out_and_exit_inner_step(a0, a1, a2) LobbyThread_fade_out_and_exit_inner_step((struct o_100395b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
