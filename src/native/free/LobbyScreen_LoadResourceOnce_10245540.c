/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyScreen_LoadResourceOnce_10245540.h"
#include "Lobby_load_and_execute_scheduler_10245480.h"

void LobbyScreen_LoadResourceOnce(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t t1;
;
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
    {
        xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
        t1 = (Lobby_load_and_execute_scheduler((uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg1, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0)));
;
    }
    return;
}
