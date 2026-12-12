/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneBackUpPos_100f9d70.h"

uint32_t gcZoneBackUpPos()
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x104dfd94u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
        goto L_100f9d7c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    return eax & 0xffffff00u;
L_100f9d7c: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100fa4a0u)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u))) + (281520)) + 1u;
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    xi_st32(XI_PTR(unsigned char *, t2) + (281520), (uint32_t)(t1));
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}
