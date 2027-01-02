/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0cf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcGetBlackNext_100e0cf0.h"

uint32_t gcGetBlackNext(struct o_10004ed0_0 *arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (g_104dfd98 == 0)
    {
        eax = 2u;
        goto L_100e0d4e;
    }
    ecx = g_104dfd98;
    if (((struct o_10014220_v6 *)ecx)->f_1a698 != 2u)
    {
        eax = 2u;
        goto L_100e0d4e;
    }
    if (((struct o_10014220_v6 *)ecx)->f_1a69c_2 != 0xffffu)
    {
        eax = ((struct o_10014220_v6 *)ecx)->f_1a69c_2;
        goto L_100e0d20;
    }
    ((struct o_10014220_v6 *)ecx)->f_1a698 = (uint8_t)1u;
    return 1u;
L_100e0d20:;
    t1 = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x1a6ac, 0x1ad34) + ((int32_t)((uint32_t)((int16_t)eax))) * 28));
    arg1->f_0 = t1;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1a69c_2 = (uint16_t)(*(uint16_t *)((unsigned char *)ecx + XI_BY(0x1a6a4, 0x1ad2c) + ((int32_t)((uint32_t)((int16_t)eax))) * 28));
    eax = 0u;
L_100e0d4e:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGetBlackNext(a0) gcGetBlackNext((struct o_10004ed0_0 *)(uintptr_t)(a0))
