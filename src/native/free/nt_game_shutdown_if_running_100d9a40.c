/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_game_shutdown_if_running_100d9a40.h"
#include "ntGameEnd_101034e0.h"

uint32_t nt_game_shutdown_if_running(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(self + (0)) != 0u) goto L_100d9a48;
    return in_eax & 0xffffff00u;
L_100d9a48: ;
    xi_st8(self + (0), (uint8_t)(0u));
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ntGameEnd(XI_CAST(unsigned char *, in_ecx), eax, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    if ((uint8_t)t1 == 1u) goto L_100d9a57;
    eax = t1;
    return eax & 0xffffff00u;
L_100d9a57: ;
    t2 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st32(XI_PTR(unsigned char *, t2) + (152), (uint32_t)(0u));
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}
