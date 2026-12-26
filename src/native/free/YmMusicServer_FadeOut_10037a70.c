/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_FadeOut_10037a70.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"

void YmMusicServer_FadeOut(uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if ((XI_GLOBAL(uint8_t, 0x104638f5u)) != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (SqsMusicVolumeFadeOut(0xffffffffu, arg1, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        }
    }
    return;
}
