/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257300 */
#define XI_TYPED
#include "DmsgText_InvertBytes_10257300.h"

uint32_t DmsgText_InvertBytes(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    if (arg1 != 1u)
    {
        eax = (uint32_t)arg1 - 1u;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)arg3) <= 0)
        {
            eax = 0u;
            edx = in_edx;
        }
        else
        {
            eax = 0u;
            edx = in_edx;
        L_10257316:;
            t1 = *(uint8_t *)(arg2 + eax);
            *(uint8_t *)(arg2 + eax) = (uint8_t)((uint8_t)(~t1));
            if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg3))
            {
                eax = (uint32_t)eax + 1u;
                edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(~t1));
                goto L_10257316;
            }
            eax = (uint32_t)eax + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(~t1));
        }
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_InvertBytes(a0, a1, a2, a3, a4) DmsgText_InvertBytes((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
