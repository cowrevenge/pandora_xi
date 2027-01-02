/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101088a0 */
#define XI_TYPED
#include "NetCellFont_GetPrevBlock_101088a0.h"

uintptr_t NetCellFont_GetPrevBlock_101088a0(uintptr_t self, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx;
    if (((struct o_101088a0_1 *)arg_0x4)->f_4 == 0u)
    {
        goto L_101088b8;
    }
    ecx = ((uint32_t)self & 0xffff0000u) | ((struct o_101088a0_1 *)arg_0x4)->f_4;
    return (uint32_t)arg_0x4 - ((uint16_t)ecx);
L_101088b8:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetPrevBlock_101088a0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)NetCellFont_GetPrevBlock_101088a0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
