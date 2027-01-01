/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189bd0 */
#define XI_TYPED
#include "WeatherRes_IsTimeKeyName_10189bd0.h"

void WeatherRes_IsTimeKeyName(struct o_10189bd0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    t1 = param_1->f_20;
    if (param_1->f_28 == 0)
    {
        edx = t1;
        edi = t1;
        ecx = 0u;
    }
    else
    {
        ecx = (uintptr_t)param_1->f_28;
        edx = t1;
        edi = t1;
        ecx = (uintptr_t)((struct o_10189bd0_v9 *)ecx)->f_0;
    }
    if (((struct o_1000fe50_1 *)ecx)->f_20 != 0x72747865u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (uint32_t)in_eax & 0xffffff00u;
    }
    esi = 0u;
L_10189bf9:;
    if (((uint8_t)edx) < 0x30u)
    {
        goto L_10189c16;
    }
    ecx = (uint8_t)edx;
    if (((uint32_t)ecx) > 0x39u)
    {
        goto L_10189c16;
    }
    if (((int32_t)(esi + 1u)) < 4)
    {
        edx = (uint32_t)edx >> 8u;
        esi = esi + 1u;
        goto L_10189bf9;
    }
L_10189c18:;
    if (((uint32_t)edi & 0xff000000u) > 0x39000000u)
    {
        eax = eax & 0xffffff00u;
    }
    if (((uint32_t)edi & 0xff0000u) > 0x350000u)
    {
        eax = eax & 0xffffff00u;
    }
    if (((uint32_t)edi & 0xff00u) > 0x3900u)
    {
        eax = eax & 0xffffff00u;
    }
    if (((uint8_t)edi) > 0x31u)
    {
        eax = eax & 0xffffff00u;
    }
    {
        *out_eax = eax;
        return;
    }
L_10189c16:;
    eax = eax & 0xffffff00u;
    goto L_10189c18;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WeatherRes_IsTimeKeyName(a0, a1, a2) WeatherRes_IsTimeKeyName((struct o_10189bd0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
