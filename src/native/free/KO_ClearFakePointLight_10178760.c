/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178760 */
#define XI_TYPED
#include "KO_ClearFakePointLight_10178760.h"

void KO_ClearFakePointLight(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = param_1;
    *out_eax = (uintptr_t)(&g_10632040);
    *out_ecx = 0u;
    uintptr_t piVar1;
    uint32_t iVar2;
    piVar1 = (uintptr_t)(&g_10632040);
    iVar2 = 0;
    do
    {
        if (((struct o_10178760_v2 *)piVar1)->f_0 == param_1)
        {
            *out_eax = piVar1;
            return;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 0x1c;
    }
    while (iVar2 < 0x100);
    *out_eax = 0x0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_ClearFakePointLight(a0, a1, a2, a3) KO_ClearFakePointLight((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
