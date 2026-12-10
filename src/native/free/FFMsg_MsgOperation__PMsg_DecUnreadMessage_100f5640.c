/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_DecUnreadMessage_100f5640.h"

uint32_t FFMsg_MsgOperation__PMsg_DecUnreadMessage(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if (arg2 > 3u) goto L_100f567c;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f5684u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f5650u: goto L_100f5650;
    case 0x100f5656u: goto L_100f5656;
    case 0x100f565cu: goto L_100f565c;
    case 0x100f5676u: goto L_100f5676;
    default: XI_TRAP(0x100f5649u, "switch");
    }
    return 0;
L_100f5650: ;
    return 3u;
L_100f5656: ;
    return 0x16u;
L_100f565c: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (10)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (10)));
        xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)((uint16_t)(ecx - 1u)));
    }
    return 0x17u;
L_100f5676: ;
    return 6u;
L_100f567c: ;
    return 0x15u;
    return eax;
}
