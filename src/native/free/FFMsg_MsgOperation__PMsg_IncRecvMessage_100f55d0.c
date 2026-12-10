/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f55d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_IncRecvMessage_100f55d0.h"

uint32_t FFMsg_MsgOperation__PMsg_IncRecvMessage(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (arg2 > 3u) goto L_100f5625;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f562cu + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f55e0u: goto L_100f55e0;
    case 0x100f55e6u: goto L_100f55e6;
    case 0x100f55ecu: goto L_100f55ec;
    case 0x100f561fu: goto L_100f561f;
    default: XI_TRAP(0x100f55d9u, "switch");
    }
    return 0;
L_100f55e0: ;
    return 3u;
L_100f55e6: ;
    return 0x16u;
L_100f55ec: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (197));
    xi_st16(XI_PTR(unsigned char *, t2) + (12), (uint16_t)((uint16_t)(t3 + xi_ld16(XI_PTR(unsigned char *, t2) + (12)))));
    xi_st16(XI_PTR(unsigned char *, t2) + (10), (uint16_t)((uint16_t)((uint16_t)t3 + xi_ld16(XI_PTR(unsigned char *, t2) + (10)))));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1) + (198));
    xi_st16(XI_PTR(unsigned char *, t4) + (16), (uint16_t)((uint16_t)(t5 + xi_ld16(XI_PTR(unsigned char *, t4) + (16)))));
    xi_st16(XI_PTR(unsigned char *, t4) + (18), (uint16_t)((uint16_t)((uint16_t)t5 + xi_ld16(XI_PTR(unsigned char *, t4) + (18)))));
    *out_edx = (((in_edx & 0xffff0000u) | t3) & 0xffffff00u) | t5;
    return 0x17u;
L_100f561f: ;
    return 6u;
L_100f5625: ;
    return 0x15u;
    return 0u;
}
