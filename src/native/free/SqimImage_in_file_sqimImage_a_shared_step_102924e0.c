/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102924e0 */
#define XI_TYPED
#include "SqimImage_in_file_sqimImage_a_shared_step_102924e0.h"

uintptr_t SqimImage_in_file_sqimImage_a_shared_step(uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        eax = in_eax;
        ecx = 0u;
        edx = in_edx;
    L_102924f0:;
        t1 = g_103bb0c8;
        t2 = *(uint8_t *)(arg1 + ecx);
        *(uint8_t *)(arg1 + ecx) = (uint8_t)((uint8_t)(((t2 >> 4u) ^ (t2 << 4u)) ^ t1));
        if (((uint32_t)ecx + 1u) < arg2)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | t1;
            ecx = (uint32_t)ecx + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((t2 >> 4u) ^ (t2 << 4u)) ^ t1));
            goto L_102924f0;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqimImage_in_file_sqimImage_a_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqimImage_in_file_sqimImage_a_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3)))
