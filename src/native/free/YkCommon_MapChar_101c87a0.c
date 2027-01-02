/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c87a0 */
#define XI_TYPED
#include "YkCommon_MapChar_101c87a0.h"

uintptr_t YkCommon_MapChar(struct o_101c87a0_0 *arg1, uint8_t *arg3, uintptr_t in_eax, uintptr_t arg_0x8)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (((struct o_10067de0_1 *)arg_0x8)->f_0 < 0x41u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10067de0_1 *)arg_0x8)->f_0;
        ecx = arg_0x8;
        goto L_101c87ca;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10067de0_1 *)arg_0x8)->f_0;
    ecx = arg_0x8;
    if (((uint8_t)eax) > 0x5au)
    {
        goto L_101c87ca;
    }
    *arg3 = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)arg1 - 64 + ((uint8_t)eax))) + 0x40u));
    return 1u;
L_101c87ca:;
    if (((uint8_t)eax) < 0x61u)
    {
        goto L_101c87ee;
    }
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_101c87ee;
    }
    *arg3 = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)arg1 - 96 + ((uint8_t)eax))) + 0x40u));
    return 1u;
L_101c87ee:;
    if (((uint8_t)eax) != 0x85u)
    {
        goto L_101c888b;
    }
    t1 = ((struct o_1005e290_0 *)ecx)->f_1;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t1))) << 0);
    if (((uint8_t)t1) < 0x9fu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_101c8827;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    if (((uint8_t)((uint32_t)ecx)) > 0xbeu)
    {
        goto L_101c8827;
    }
    *arg3 = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)arg1 - 127 + ((uint8_t)((uint32_t)arg_0x8)))) + 0x40u));
    return 2u;
L_101c8827:;
    if (((uint8_t)((uint32_t)ecx)) < 0xbfu)
    {
        goto L_101c8855;
    }
    if (((uint8_t)((uint32_t)ecx)) > 0xdeu)
    {
        goto L_101c8855;
    }
    *arg3 = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)arg1 - 159 + ((uint8_t)((uint32_t)arg_0x8)))) + 0x40u));
    return 2u;
L_101c8855:;
    if (((uint8_t)((uint32_t)ecx)) != 0x5cu)
    {
        goto L_101c8870;
    }
    *arg3 = (uint8_t)((uint8_t)(arg1->f_40 + 0x40u));
    return 2u;
L_101c8870:;
    if (((uint8_t)((uint32_t)ecx)) != 0x4cu)
    {
        goto L_101c888b;
    }
    *arg3 = (uint8_t)((uint8_t)(arg1->f_41 + 0x40u));
    return 2u;
L_101c888b:;
    *arg3 = (uint8_t)((uint8_t)eax);
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_MapChar(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkCommon_MapChar((struct o_101c87a0_0 *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
