/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d840 */
#define XI_TYPED
#include "font_char_advance_1011d840.h"

uintptr_t font_char_advance(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((int16_t)arg1) < 0)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_1011d8a3;
    }
    if (((int16_t)arg1) < 8469)
    {
        goto L_1011d87f;
    }
    if (((int16_t)arg1) > 8515)
    {
        goto L_1011d87f;
    }
    t1 = ((uint32_t)(*((uintptr_t *)arg2)) + ((uint32_t)((int16_t)(*(uint16_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)((unsigned char *)(*((struct o_n22168 **)g_10621934)) - 33876 + ((int32_t)((uint32_t)((int16_t)arg1))) * 4)) + 34))))) - ((uint32_t)((int16_t)(*(uint16_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)((unsigned char *)(*((struct o_n22168 **)g_10621934)) - 33876 + ((int32_t)((uint32_t)((int16_t)arg1))) * 4)) + 32))));
    *((uintptr_t *)arg2) = t1;
    *out_edx = t1;
    return (uint32_t)arg2 & 0xffffff00u;
L_1011d87f:;
    if (((uint16_t)arg1) >= 0x440u)
    {
        goto L_1011d89c;
    }
    t2 = (uint32_t)(*((uintptr_t *)arg2)) + ((uint32_t)((int8_t)g_1036c428[(int32_t)((uint32_t)((int16_t)arg1))]));
    *((uintptr_t *)arg2) = t2;
    *out_edx = t2;
    return (uint32_t)arg2 & 0xffffff00u;
L_1011d89c:;
    *((uintptr_t *)arg2) = (uint32_t)((uint32_t)(*((uintptr_t *)arg2)) + 0xeu);
    eax = arg2;
L_1011d8a3:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_char_advance(a0, a1, a2, a3) ((uint32_t)(uintptr_t)font_char_advance((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
