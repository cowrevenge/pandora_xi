/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_fade_out_and_exit_10245c10.h"
#include "LobbyThread_fade_out_and_exit_inner_step_100395b0.h"
#include "lobby_thread_clear_handle_10037340.h"

void LobbyThread_fade_out_and_exit(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (LobbyThread_fade_out_and_exit_inner_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669098u))), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t2 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102467c0u)(0xffffffffu, 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    lobby_thread_clear_handle(); return;
    return;
}
