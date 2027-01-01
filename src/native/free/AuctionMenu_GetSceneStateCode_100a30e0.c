/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a30e0 */
#define XI_TYPED
#include "AuctionMenu_GetSceneStateCode_100a30e0.h"

uintptr_t AuctionMenu_GetSceneStateCode(uintptr_t in_eax)
{
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_100a3105;
    }
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (ecx == 2u)
    {
        goto L_100a30fe;
    }
    if (ecx != 3u)
    {
        cf = (uint32_t)ecx < 3u;
        zf = ecx == 3u;
        goto L_100a3108;
    }
L_100a30fe:;
    ecx = 1u;
L_100a310a:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100a3111;
        case 1:
            goto L_100a3114;
        case 2:
            goto L_100a3117;
        case 3:
            goto L_100a311a;
        default:
            XI_TRAP(0x0a310au, "switch");
    }
    return 0;
L_100a3105:;
    cf = (uint32_t)ecx < 3u;
    zf = ecx == 3u;
L_100a3108:;
    if (!cf && !zf)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | 1u;
        goto L_100a311c;
    }
    goto L_100a310a;
L_100a3111:;
    return ((uint32_t)in_eax & 0xffffff00u) | 1u;
L_100a3114:;
    return ((uint32_t)in_eax & 0xffffff00u) | 2u;
L_100a3117:;
    return ((uint32_t)in_eax & 0xffffff00u) | 3u;
L_100a311a:;
    eax = ((uint32_t)in_eax & 0xffffff00u) | 4u;
L_100a311c:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AuctionMenu_GetSceneStateCode(a0) ((uint32_t)(uintptr_t)AuctionMenu_GetSceneStateCode((uintptr_t)(uintptr_t)(a0)))
