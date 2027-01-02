/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102114d0 */
#define XI_TYPED
#include "YkZip_CalcComp_102114d0.h"

uint32_t YkZip_CalcComp(uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edx)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0u;
    }
    else
    {
        eax = 0u;
        ecx = 0u;
        edx = in_edx;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        esi = 0u;
    L_102114e8:;
        if ((*(uint8_t *)(arg1 + esi)) != 0u)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)(arg1 + esi));
            if (ecx != 0u)
            {
                eax = eax + 1u;
                ecx = 0u;
            }
            eax = eax + 1u;
            ebx = (ebx & 0xffffff00u) | ((uint8_t)edx);
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)(arg1 + esi));
            if (((uint8_t)ebx) != 0u)
            {
                eax = eax + 1u;
                ecx = 1u;
                ebx = ebx & 0xffffff00u;
            }
            else
            {
                if (ecx == 0xffu)
                {
                    eax = eax + 2u;
                    ecx = 0u;
                }
                ecx = ecx + 1u;
            }
        }
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg2))
        {
            esi = (uint32_t)esi + 1u;
            goto L_102114e8;
        }
        if (ecx != 0u)
        {
            eax = eax + 1u;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_CalcComp(a0, a1, a2, a3) YkZip_CalcComp((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
