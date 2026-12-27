/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103234b0 */
#define XI_TYPED
#include "GetPrimaryLen_103234b0.h"

uint32_t GetPrimaryLen(uintptr_t self, struct x_menu_conf1 *arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    eax = 0u;
    ecx = self;
    edx = (uintptr_t)arg1;
L_103234b6:;
    if (((int8_t)(*((uint8_t *)edx))) < 65)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)edx));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_103234c3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)edx));
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    if (((int8_t)ecx) <= 90)
    {
        goto L_103234cd;
    }
L_103234c3:;
    if (((int8_t)ecx) < 97)
    {
        goto L_103234d0;
    }
    if (((int8_t)ecx) > 122)
    {
        goto L_103234d0;
    }
L_103234cd:;
    eax = eax + 1u;
    goto L_103234b6;
L_103234d0:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetPrimaryLen(a0, a1) GetPrimaryLen((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1))
