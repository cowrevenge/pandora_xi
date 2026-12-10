/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100395b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_fade_out_and_exit_inner_step_100395b0.h"
#include "LobbyThread_fade_out_and_exit_inner_step_inner_step_10039740.h"

void LobbyThread_fade_out_and_exit_inner_step(unsigned char *self, uint32_t *out_eax, uint32_t *out_ecx)
{
uint32_t eax = xi_ld32(self + (8));

    if (eax == 0u)
    {
        return;
    }

    eax = eax - 1u;
    xi_st32(self + (8), (uint32_t)(eax));

    uint32_t ecx = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + eax * 4u + 0xcu));

    *out_eax = eax;
    *out_ecx = ecx;

    (LobbyThread_fade_out_and_exit_inner_step_inner_step(XI_CAST(uint32_t *, ecx)), 0u);
}
