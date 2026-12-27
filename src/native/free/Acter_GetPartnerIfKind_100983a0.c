/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100983a0 */
#define XI_TYPED
#include "Acter_GetPartnerIfKind_100983a0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void Acter_GetPartnerIfKind(struct o_100983a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    uintptr_t this_00;
    char cVar2;
    if (param_1->f_2a6 == 0)
    {
        *out_eax = 0;
        return;
    }
    iVar1 = g_10480af0[(int32_t)((uint32_t)param_1->f_2a6)];
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    if ((((uint32_t)((struct o_1007a440_v17 *)iVar1)->f_120 >> 9) & 1) == 0)
    {
        *out_eax = 0;
        return;
    }
    this_00 = ((struct o_1007a440_v17 *)iVar1)->f_a0;
    cVar2 = CYyObject_IsKindOf((uintptr_t *)this_00, (uintptr_t)(&g_10330ebc), (*out_edx), out_eax, out_edx);
    *out_eax = (uint32_t)((-((uint32_t)(cVar2 != '\0'))) & (uint32_t)this_00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_GetPartnerIfKind(a0, a1, a2) Acter_GetPartnerIfKind((struct o_100983a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
