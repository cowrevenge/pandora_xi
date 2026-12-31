/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109730 */
#define XI_TYPED
#include "GNString_bit_math_routine_10109730.h"

uint32_t GNString_bit_math_routine(uintptr_t self, uint8_t *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint8_t *esi;
    if (((struct o_10109730_0 *)self)->f_4 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10109730_0 *)self)->f_4;
        eax = (uintptr_t)((struct o_10109730_v0 *)eax)->f_4;
    }
    if (((uint8_t *)eax) == 0)
    {
        edx = in_edx;
        goto L_1010977f;
    }
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_1010977f;
    }
    if ((*((uint8_t *)eax)) == 0u)
    {
        edx = in_edx;
        goto L_1010977f;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (*((uint8_t *)eax))));
    if ((*arg1) == 0u)
    {
        edx = in_edx;
        goto L_1010977f;
    }
    edx = in_edx;
    esi = arg1;
L_10109756:;
    if ((*esi) == 0u)
    {
        edx = (edx & 0xffffff00u) | (*esi);
        goto L_1010976f;
    }
    edx = (edx & 0xffffff00u) | (*esi);
    if (((uint8_t)ecx) != ((uint8_t)edx))
    {
        goto L_1010976f;
    }
    if (((struct o_10004f10_v366 *)eax)[1].f_0 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v366 *)eax)[1].f_0;
        eax = eax + 1u;
        esi = esi + (1);
        goto L_10109756;
    }
    eax = eax + 1u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010976f:;
    if (((struct o_10004f10_v366 *)eax)->f_0 == 0u)
    {
        goto L_10109779;
    }
    if ((*esi) != 0u)
    {
        goto L_1010977f;
    }
L_10109779:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010977f:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_bit_math_routine(a0, a1, a2, a3) GNString_bit_math_routine((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
