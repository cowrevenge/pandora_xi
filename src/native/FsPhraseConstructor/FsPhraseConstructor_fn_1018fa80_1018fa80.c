/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fa80 */
#define XI_TYPED
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "IsChar_1011da30.h"

uint32_t FsPhraseConstructor_fn_1018fa80(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) != 0xfdu)
    {
        goto L_1018fa8e;
    }
    return 6u;
L_1018fa8e:;
    if (((uint8_t)arg1) != 0x7fu)
    {
        goto L_1018faae;
    }
    if (((uint8_t)arg2) < 0x34u)
    {
        goto L_1018faeb;
    }
    if (((uint8_t)arg2) <= 0x36u)
    {
        goto L_1018faa8;
    }
    if (((uint8_t)arg2) != 0x38u)
    {
        goto L_1018faeb;
    }
    return 4u;
L_1018faa8:;
    return 3u;
L_1018faae:;
    if (((uint8_t)arg1) == 0x1eu)
    {
        goto L_1018faeb;
    }
    if (((uint8_t)arg1) == 0x1fu)
    {
        goto L_1018faeb;
    }
    if (((uint8_t)arg1) == 0xefu)
    {
        goto L_1018faeb;
    }
    if (((uint8_t)arg1) != 0u)
    {
        goto L_1018fac1;
    }
    return 0u;
L_1018fac1:;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1018fad5;
    }
    if (((uint8_t)arg1) >= 0x20u)
    {
        goto L_1018fad5;
    }
    if (((uint8_t)arg1) == 0xau)
    {
        goto L_1018fad5;
    }
    if (((uint8_t)arg1) == 0xdu)
    {
        goto L_1018fad5;
    }
    return 1u;
L_1018fad5:;
    *out_edx = in_edx;
    t1 = (IsChar((uint8_t)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return (t1 != 0u) + 1u;
L_1018faeb:;
    return 2u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_fn_1018fa80(a0, a1, a2, a3, a4) FsPhraseConstructor_fn_1018fa80((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
