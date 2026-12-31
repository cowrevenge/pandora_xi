/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SoundVolume_SendStopToLobby_10036b90.h"
#include "SqsSeStop_10246020.h"

uint32_t SoundVolume_SendStopToLobby(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    t1 = (XI_GLOBAL(uint8_t, 0x104638f5u));
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(1u);
;
    if ((uint8_t)t1 != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            t2 = xi_ld32(self + (56));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (SqsSeStop(arg1, t2, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        }
        if (xi_ld32(self + (56)) == 0x8bfu) goto L_10036bcc;
        eax = xi_ld32(self + (56));
        if (eax != 0x80fu) goto L_10036bd3;
L_10036bcc: ;
        XI_GLOBAL(uint8_t, 0x104638f4u) = (uint8_t)(0u);
;
    }
L_10036bd3: ;
    return (uint32_t)(eax);
}
