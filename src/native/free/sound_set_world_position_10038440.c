/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_set_world_position_10038440.h"
#include "LobbyThread_SendCmd3_10246310.h"
#include "free_ftol_10311c6c_10311c6c.h"

void sound_set_world_position(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    uint32_t esi;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x1046393cu));
        d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
        xi_fpush(pnx_st, pnx_top, d1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        pnx_esp = pnx_sp0_src - 0x8u;
        (LobbyThread_SendCmd3(arg1, t2, arg3, 0u, 0u, esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    }
    return;
}
