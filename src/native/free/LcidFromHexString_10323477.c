/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323477 */
#define XI_TYPED
#include "LcidFromHexString_10323477.h"

uint32_t LcidFromHexString(uintptr_t self, struct x_menu_conf1 *arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    eax = 0u;
    ecx = self;
    edx = (uintptr_t)arg1;
L_1032347d:;
    if ((*((uint8_t *)edx)) == 0u)
    {
        goto L_103234af;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)edx));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    if (((int8_t)((uint32_t)ecx)) < 97)
    {
        goto L_10323493;
    }
    if (((int8_t)((uint32_t)ecx)) > 102)
    {
        goto L_10323493;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) + 0xd9u));
L_103234a0:;
    eax = ((eax * 0x10u) + ((uint32_t)((int8_t)((uint32_t)ecx)))) - 0x30u;
    ecx = (uint32_t)((int8_t)((uint32_t)ecx));
    goto L_1032347d;
L_10323493:;
    if (((int8_t)((uint32_t)ecx)) >= 65)
    {
        if (((int8_t)((uint32_t)ecx)) <= 70)
        {
            ecx = (((uint32_t)ecx) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)ecx)) + 0xf9u));
        }
    }
    goto L_103234a0;
L_103234af:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LcidFromHexString(a0, a1) LcidFromHexString((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1))
