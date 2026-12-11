/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SoundVolume_SendStopToLobby_10036b90.h"
#include "SqsSeStop_10246020.h"

void SoundVolume_SendStopToLobby(unsigned char *self, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (XI_GLOBAL(uint32_t, 0x104638f5u));
    XI_GLOBAL(uint32_t, 0x10463909u) = (uint8_t)(1u);
;
    if ((uint8_t)t1 != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            t2 = xi_ld32(self + (56));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            (SqsSeStop(arg1, t2, ecx, 0u), 0u);
        }
        if (xi_ld32(self + (56)) == 0x8bfu) goto L_10036bcc;
        eax = xi_ld32(self + (56));
        if (eax != 0x80fu) goto L_10036bd3;
L_10036bcc: ;
        XI_GLOBAL(uint32_t, 0x104638f4u) = (uint8_t)(0u);
;
    }
L_10036bd3: ;
    return;
}
