/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178760 */
#define XI_TYPED
#include "KO_ClearFakePointLight_10178760.h"

void KO_ClearFakePointLight(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t t1;
    eax = (uintptr_t)(&g_10632040);
    ecx = 0u;
L_1017876b:;
    t1 = (uint32_t)((struct o_10178720_v0 *)eax)->f_0;
    if (t1 == param_1)
    {
        goto L_1017877d;
    }
    if (((int32_t)(ecx + 1u)) < 256)
    {
        eax = (uintptr_t)((((struct o_10178720_v0 *)eax) + (1)));
        ecx = ecx + 1u;
        goto L_1017876b;
    }
    eax = 0u;
L_1017877d:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_ClearFakePointLight(a0, a1, a2, a3) KO_ClearFakePointLight((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
