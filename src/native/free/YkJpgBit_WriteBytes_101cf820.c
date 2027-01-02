/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf820 */
#define XI_TYPED
#include "YkJpgBit_WriteBytes_101cf820.h"

void YkJpgBit_WriteBytes(uint16_t *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4)
{
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    ecx = 0u;
    edx = 1u;
    esi = 0u;
L_101cf831:;
    t1 = *(uint8_t *)(param_4 + edx);
    if (t1 == 0u)
    {
        goto L_101cf859;
    }
    edi = t1;
L_101cf840:;
    t2 = *(uint8_t *)(param_3 + esi);
    *(uint8_t *)(param_2 + t2) = (uint8_t)((uint8_t)edx);
    param_1[(int32_t)((uint32_t)t2)] = (uint16_t)((uint16_t)ecx);
    if (edi != 1u)
    {
        ecx = ecx + 1u;
        esi = (uint32_t)esi + 1u;
        edi = edi - 1u;
        goto L_101cf840;
    }
    ecx = ecx + 1u;
    esi = (uint32_t)esi + 1u;
L_101cf859:;
    if (((int32_t)((uint32_t)edx + 1u)) <= 16)
    {
        ecx = ecx * 2u;
        edx = (uint32_t)edx + 1u;
        goto L_101cf831;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpgBit_WriteBytes(a0, a1, a2, a3) YkJpgBit_WriteBytes((uint16_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
