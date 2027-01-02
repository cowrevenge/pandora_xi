/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fa20 */
#define XI_TYPED
#include "Text_ClassifyChar_1018fa20.h"
#include "IsChar_1011da30.h"

uintptr_t Text_ClassifyChar(uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) != 0xfdu)
    {
        goto L_1018fa2e;
    }
    return 4u;
L_1018fa2e:;
    if (((uint8_t)arg1) != 0x7fu)
    {
        goto L_1018fa41;
    }
    if (((uint8_t)arg2) < 0xfbu)
    {
        goto L_1018fa78;
    }
    if (((uint8_t)arg2) > 0xfcu)
    {
        goto L_1018fa78;
    }
    return 0u;
L_1018fa41:;
    if (((uint8_t)arg1) == 0x1eu)
    {
        goto L_1018fa78;
    }
    if (((uint8_t)arg1) == 0x1fu)
    {
        goto L_1018fa78;
    }
    if (((uint8_t)arg1) != 0xefu)
    {
        goto L_1018fa53;
    }
    return 3u;
L_1018fa53:;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1018fa63;
    }
    if (((uint8_t)arg1) >= 0x20u)
    {
        goto L_1018fa63;
    }
    if (((uint8_t)arg1) == 0xau)
    {
        goto L_1018fa63;
    }
    if (((uint8_t)arg1) != 0xdu)
    {
        goto L_1018fa78;
    }
L_1018fa63:;
    *out_edx = in_edx;
    IsChar((uint8_t)arg1, &pnx_callee_eax);
    t1 = (uint32_t)pnx_callee_eax;
    t2 = (*out_edx);
    *out_edx = t2;
    return t1 != 0u;
L_1018fa78:;
    return 2u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Text_ClassifyChar(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Text_ClassifyChar((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
