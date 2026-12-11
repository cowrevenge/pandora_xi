/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_FadeOut_10037a70.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"

void YmMusicServer_FadeOut(uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104638f5u)) != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (SqsMusicVolumeFadeOut(0xffffffffu, arg1, ecx, 0u), 0u);
        }
    }
    return;
}
