/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bf40 */
#define XI_TYPED
#include "Rand_NextMod_1006bf40.h"
#include "RandAndHeader_Next_1006be20.h"

uintptr_t Rand_NextMod(uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (arg1 != 0)
    {
        goto L_1006bf4d;
    }
    return 0u;
L_1006bf4d:;
    t1 = RandAndHeader_Next(&pnx_callee_edx);
    t2 = xi_divs(t1, (uint32_t)arg1);
    t3 = xi_mods(t1, (uint32_t)arg1);
    *out_edx = t3;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Rand_NextMod(a0, a1, a2) ((uint32_t)(uintptr_t)Rand_NextMod((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
