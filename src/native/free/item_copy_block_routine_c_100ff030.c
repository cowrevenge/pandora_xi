/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff030 */
#define XI_TYPED
#include "item_copy_block_routine_c_100ff030.h"
#include "item_bit_math_routine_100fefa0.h"

uint32_t item_copy_block_routine_c(uintptr_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_edx, void *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = item_bit_math_routine(arg1, arg2, arg2);
    t2 = *out_edx;
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100ff06f;
    }
    edx = t2;
    if (((uint16_t)arg5) >= 6u)
    {
        eax = 6u;
    }
    else
    {
        eax = (uint16_t)arg5;
    }
    esi = arg3;
    edi = arg4;
    ecx = eax;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi += in_df ? ((uint32_t)(-4)) : 4u;
        edi += in_df ? ((uint32_t)(-4)) : 4u;
        ecx--;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100ff06f:;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_copy_block_routine_c(a0, a1, a2, a3, a4, a5, a6, a7, a8) item_copy_block_routine_c((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (void *)(uintptr_t)(a7), (a8))
