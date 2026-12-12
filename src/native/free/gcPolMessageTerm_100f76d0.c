/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f76d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPolMessageTerm_100f76d0.h"

uint32_t gcPolMessageTerm(uint32_t arg1, uint32_t in_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) == 0u)
    {
        eax = in_eax;
        goto L_100f76f9;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f1c40u)(arg1);
    if ((uint8_t)arg1 != 0u)
    {
        eax = t1;
        goto L_100f76ef;
    }
    eax = t1;
    if ((uint8_t)eax != 0u) goto L_100f76ef;
    return eax;
L_100f76ef: ;
    XI_GLOBAL(uint32_t, 0x104df908u) = (uint32_t)(0u);
;
L_100f76f9: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
