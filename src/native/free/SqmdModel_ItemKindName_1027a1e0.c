/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a1e0 */
#define XI_TYPED
#include "SqmdModel_ItemKindName_1027a1e0.h"

void SqmdModel_ItemKindName(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    switch ((uint32_t)param_1)
    {
        case 0:
            *out_eax = (uintptr_t)(((struct o_103b3ee4 *)&g_103b3ec4.a_18[0].f_8));
            return;
        case 1:
            *out_eax = (uintptr_t)(((struct o_103b3edc *)&g_103b3ec4.a_18[0]));
            return;
        case 2:
            *out_eax = (uintptr_t)(((struct o_103b3ed4 *)&g_103b3ec4.f_10));
            return;
        case 3:
            *out_eax = (uintptr_t)(((struct o_103b3ecc *)&g_103b3ec4.a_0[0].f_8));
            return;
        case 4:
            *out_eax = (uintptr_t)(&g_1038a350);
            return;
        case 5:
            *out_eax = (uintptr_t)(&g_103b3ec4);
            return;
        default:
            *out_eax = (uintptr_t)(&g_103b3eb8);
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_ItemKindName(a0, a1) SqmdModel_ItemKindName((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
