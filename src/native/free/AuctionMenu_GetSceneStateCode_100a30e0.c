/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a30e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AuctionMenu_GetSceneStateCode_100a30e0.h"

uint32_t AuctionMenu_GetSceneStateCode(uint32_t in_eax)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t zf;

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        goto L_100a3105;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    if (ecx == 2u) goto L_100a30fe;
    if (ecx != 3u)
    {
        cf = ecx < 3u;
        zf = ecx == 3u;
        goto L_100a3108;
    }
L_100a30fe: ;
    ecx = 1u;
L_100a310a: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100a3120u + ecx * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100a3111u: goto L_100a3111;
    case 0x100a3114u: goto L_100a3114;
    case 0x100a3117u: goto L_100a3117;
    case 0x100a311au: goto L_100a311a;
    default: XI_TRAP(0x100a310au, "switch");
    }
    return 0;
L_100a3105: ;
    cf = ecx < 3u;
    zf = ecx == 3u;
L_100a3108: ;
    if (!cf && !zf)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        goto L_100a311c;
    }
    goto L_100a310a;
L_100a3111: ;
    return (in_eax & 0xffffff00u) | 1u;
L_100a3114: ;
    return (in_eax & 0xffffff00u) | 2u;
L_100a3117: ;
    return (in_eax & 0xffffff00u) | 3u;
L_100a311a: ;
    eax = (in_eax & 0xffffff00u) | 4u;
L_100a311c: ;
    return eax;
    return eax;
}
