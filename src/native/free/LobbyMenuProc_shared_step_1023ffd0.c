/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023ffd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyMenuProc_shared_step_1023ffd0.h"

void LobbyMenuProc_shared_step(unsigned char *self, uint32_t in_eax)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x10669078u)) == 0u)
    {
        eax = in_eax;
        goto L_10240011;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10669078u));
    if (xi_ld32(self + (24)) - 1u > 3u)
    {
        eax = xi_ld32(self + (24)) - 1u;
        goto L_1024000a;
    }
    eax = xi_ld32(self + (24)) - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10240014u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1023ffeau: goto L_1023ffea;
    case 0x1023fff2u: goto L_1023fff2;
    case 0x1023fffau: goto L_1023fffa;
    case 0x10240002u: goto L_10240002;
    default: XI_TRAP(0x1023ffe3u, "switch");
    }
    return;
L_1023ffea: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (44), (uint32_t)(0xdu));
    return;
L_1023fff2: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (44), (uint32_t)(0xeu));
    return;
L_1023fffa: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (44), (uint32_t)(0xfu));
    return;
L_10240002: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (44), (uint32_t)(0x23u));
    return;
L_1024000a: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (44), (uint32_t)(0xcu));
L_10240011: ;
    return;
}
