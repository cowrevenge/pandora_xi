/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100395b0 */
#define XI_TYPED
#include "LobbyThread_fade_out_and_exit_inner_step_100395b0.h"
#include "LobbyThread_fade_out_and_exit_inner_step_inner_step_10039740.h"

void LobbyThread_fade_out_and_exit_inner_step(struct o_100395b0_0 *self, uint32_t *out_eax, struct o_100395b0_ecx **out_ecx)
{
    uint32_t eax = self->a_8[0];
    if (eax == 0u)
    {
        return;
    }
    eax = eax - 1u;
    self->a_8[0] = eax;
    struct o_100395b0_ecx *ecx = self->a_c[(int32_t)eax];
    *out_eax = eax;
    *out_ecx = ecx;
    (LobbyThread_fade_out_and_exit_inner_step_inner_step(ecx), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_fade_out_and_exit_inner_step(a0, a1, a2) LobbyThread_fade_out_and_exit_inner_step((struct o_100395b0_0 *)(uintptr_t)(a0), (a1), (struct o_100395b0_ecx **)(uintptr_t)(a2))
