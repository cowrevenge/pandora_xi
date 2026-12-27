/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1d50 */
#define XI_TYPED
#include "ActerBuff_GetStringByIdLookup_100a1d50.h"

/* not converted yet: MesConv */
#ifdef XI_JUDGE32
#include "MesConv_1008a930.h"
#define MesConv(a0, a1) (MesConv)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void MesConv(uintptr_t, uintptr_t *);
#endif
void ActerBuff_GetStringByIdLookup(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = param_1;
    *out_ecx = 0u;
    uintptr_t puVar1;
    uintptr_t iVar2;
    iVar2 = 0;
    while ((g_10480af0[(int32_t)((uint32_t)iVar2)] == 0) || (((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)iVar2)])->f_78 != param_1))
    {
        iVar2 = ((uint32_t)iVar2) + 1;
        if (0x8ff < ((uint32_t)iVar2))
        {
            puVar1 = (MesConv(param_1, out_eax), (uint32_t)(*out_eax));
            if (((uint32_t)puVar1) == 0x0)
            {
                puVar1 = (uintptr_t)(&g_103d3c84);
            }
            *out_eax = puVar1;
            return;
        }
    }
    iVar2 = g_10480af0[(int32_t)((uint32_t)iVar2)];
    if (((struct o_1007a440_v17 *)iVar2)->f_210 == 0)
    {
        *out_eax = iVar2 + 0x7c;
        return;
    }
    *out_eax = iVar2 + 0x214;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActerBuff_GetStringByIdLookup(a0, a1, a2, a3) ActerBuff_GetStringByIdLookup((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
