/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_SelectTableByLanguage_1025b510.h"

void DmsgText_SelectTableByLanguage(uint32_t arg1)
{
uint32_t t1;
    uint32_t t2;

    if (arg1 > 3u) goto L_1025b56e;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1025b570u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1025b520u: goto L_1025b520;
    case 0x1025b52bu: goto L_1025b52b;
    case 0x1025b537u: goto L_1025b537;
    case 0x1025b54du: goto L_1025b54d;
    default: XI_TRAP(0x1025b519u, "switch");
    }
    return;
L_1025b520: ;
    XI_GLOBAL(uint32_t, 0x10669464u) = (uint32_t)(0x1038ab08u);
;
    return;
L_1025b52b: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0) goto L_1025b542;
L_1025b537: ;
    XI_GLOBAL(uint32_t, 0x10669464u) = (uint32_t)(0x1038a548u);
;
    return;
L_1025b542: ;
    XI_GLOBAL(uint32_t, 0x10669464u) = (uint32_t)(0x1038a388u);
;
    return;
L_1025b54d: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    XI_GLOBAL(uint32_t, 0x10669464u) = (uint32_t)(0x1038a548u);
;
    if ((int8_t)t2 >= 0)
    {
        XI_GLOBAL(uint32_t, 0x10669464u) = (uint32_t)(0x1038a708u);
;
    }
L_1025b56e: ;
    return;
}
