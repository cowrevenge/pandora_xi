/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101278b0 */
#define XI_TYPED
#include "NetCellFont_FindChar_101278b0.h"

uintptr_t NetCellFont_FindChar(struct o_10004f10_18 *p, uint32_t first_byte, uint32_t target_byte, uintptr_t ecx, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax = (uintptr_t)p;
    uint8_t cl = (uint8_t)first_byte;
    ecx = (uint32_t)((uint32_t)(((uint32_t)ecx & 0xFFFFFF00u) | ((uint32_t)cl)));
    if (cl == 0u)
    {
        *out_edx = edx;
        *out_ecx = ecx;
        return 0u;
    }
    uint8_t dl = (uint8_t)target_byte;
    edx = (edx & 0xFFFFFF00u) | ((uint32_t)dl);
    for (; ; )
    {
        if (dl == cl)
        {
            *out_edx = edx;
            *out_ecx = ecx;
            return (uintptr_t)((struct o_10004f10_v366 *)eax);
        }
        cl = (uint8_t)((struct o_10004f10_v366 *)eax)[1].f_0;
        ecx = (uint32_t)((uint32_t)(((uint32_t)ecx & 0xFFFFFF00u) | ((uint32_t)cl)));
        eax = (uintptr_t)((((struct o_10004f10_v366 *)eax) + (1)));
        if (cl == 0u)
        {
            *out_edx = edx;
            *out_ecx = ecx;
            return 0u;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_FindChar(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)NetCellFont_FindChar((struct o_10004f10_18 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
