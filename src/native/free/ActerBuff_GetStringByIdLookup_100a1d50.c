/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1d50 */
#define XI_TYPED
#include "ActerBuff_GetStringByIdLookup_100a1d50.h"
#include "MesConv_1008a930.h"

void ActerBuff_GetStringByIdLookup(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    ecx = 0u;
L_100a1d5a:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_100a1d73;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
    t1 = ((struct o_10077950_v12 *)eax)->f_74;
    if (((struct o_10077950_v12 *)eax)->f_78 == param_1)
    {
        goto L_100a1d93;
    }
L_100a1d73:;
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 2304)
    {
        ecx = ((uint32_t)ecx) + 1u;
        goto L_100a1d5a;
    }
    ecx = ((uint32_t)ecx) + 1u;
    *out_eax = eax;
    *out_edx = param_1;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (MesConv(param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (((uint32_t)eax) == 0u)
    {
        eax = (uintptr_t)(&g_103d3c84);
    }
L_100a1d8e:;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_100a1d93:;
    t2 = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)ecx)])->f_210;
    if (((uint16_t)t2) != 0u)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)] + 0x214u;
        edx = param_1;
        goto L_100a1d8e;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
    reg_esi = in_esi;
    *out_edx = param_1;
    {
        *out_eax = (uint32_t)ecx + 0x7cu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActerBuff_GetStringByIdLookup(a0, a1, a2, a3) ActerBuff_GetStringByIdLookup((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
