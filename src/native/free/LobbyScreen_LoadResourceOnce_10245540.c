/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyScreen_LoadResourceOnce_10245540.h"
#include "Lobby_load_and_execute_scheduler_10245480.h"

void LobbyScreen_LoadResourceOnce(uint32_t arg1, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t t1;
;
    if ((XI_GLOBAL(uint32_t, 0x10669094u)) == 0u)
    {
        xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = arg1;
        xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (0)));
        t1 = (Lobby_load_and_execute_scheduler((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), arg1, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        XI_GLOBAL(uint32_t, 0x10669094u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0)));
;
    }
    return;
}
