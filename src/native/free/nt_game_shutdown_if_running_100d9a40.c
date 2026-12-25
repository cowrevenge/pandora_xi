/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_game_shutdown_if_running_100d9a40.h"
#include "ntGameEnd_101034e0.h"

uint32_t nt_game_shutdown_if_running(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(self + (0)) != 0u) goto L_100d9a48;
    return in_eax & 0xffffff00u;
L_100d9a48: ;
    xi_st8(self + (0), (uint8_t)(0u));
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = ntGameEnd(XI_CAST(unsigned char *, (*out_ecx)), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    if ((uint8_t)t1 == 1u) goto L_100d9a57;
    eax = t1;
    return eax & 0xffffff00u;
L_100d9a57: ;
    t2 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st32(XI_PTR(unsigned char *, t2) + (152), (uint32_t)(0u));
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}
