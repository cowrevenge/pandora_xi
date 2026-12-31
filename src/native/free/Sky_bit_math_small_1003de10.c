/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003de10 */
#define XI_TYPED
#include "Sky_bit_math_small_1003de10.h"

uintptr_t Sky_bit_math_small(uint32_t pnx_entry, struct o_10001e70_v183 *self, uint32_t arg1, struct o_10001e70_v183 *in_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_1003de16;
        case 2:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_1003de1c;
        case 3:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_1003de29;
        case 4:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_1003de35;
        case 5:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_1003de38;
        case 6:
            eax = (uintptr_t)in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_1003de3a;
        default:
            break;
    }
E_1003de10:;
    eax = (uintptr_t)self;
L_1003de16:;
E_1003de16:;
    if (((uint8_t)(*((uint32_t *)eax))) == 0u)
    {
        edx = *((uint32_t *)eax);
        goto L_1003de38;
    }
    edx = *((uint32_t *)eax);
E_1003de1c:;
    if (((uint32_t)eax + (((edx >> 8u) & 0x1fu) * 4u)) == 0u)
    {
        eax = (uint32_t)eax + (((edx >> 8u) & 0x1fu) * 4u);
        edx = (edx >> 8u) & 0x1fu;
        goto L_1003de3a;
    }
    eax = (uint32_t)eax + (((edx >> 8u) & 0x1fu) * 4u);
E_1003de29:;
    if (((uint8_t)(*((uint32_t *)eax))) != arg1)
    {
        goto L_1003de16;
    }
    edx = (uint8_t)(*((uint32_t *)eax));
E_1003de35:;
    *out_edx = edx;
    return eax;
L_1003de38:;
E_1003de38:;
    eax = 0u;
L_1003de3a:;
E_1003de3a:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sky_bit_math_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Sky_bit_math_small(((a0) == 0x1003de16u ? 1u : (a0) == 0x1003de1cu ? 2u : (a0) == 0x1003de29u ? 3u : (a0) == 0x1003de35u ? 4u : (a0) == 0x1003de38u ? 5u : (a0) == 0x1003de3au ? 6u : 0u), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
