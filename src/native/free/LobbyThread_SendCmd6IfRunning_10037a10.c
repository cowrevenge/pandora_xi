/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_SendCmd6IfRunning_10037a10.h"
#include "LobbyThread_SendCmd6_102463e0.h"

uint32_t LobbyThread_SendCmd6IfRunning(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        reg_eax = in_eax;
        { pnx_callee_eax = reg_eax; t1 = (LobbyThread_SendCmd6(0xffffffffu, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        eax = t1;
    }
    return eax;
}
