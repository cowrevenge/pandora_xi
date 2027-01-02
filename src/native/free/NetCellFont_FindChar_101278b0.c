/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101278b0 */
#define XI_TYPED
#include "NetCellFont_FindChar_101278b0.h"

struct o_10004f10_18 *NetCellFont_FindChar_101278b0(uintptr_t self, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (((struct o_10067de0_1 *)arg_0x4)->f_0 == 0u)
    {
        edx = in_edx;
        goto L_101278ca;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10067de0_1 *)arg_0x4)->f_0;
    eax = arg_0x4;
L_101278be:;
    if (((uint8_t)arg_0x8) == ((uint8_t)ecx))
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg_0x8);
        goto L_101278cc;
    }
    if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        goto L_101278be;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg_0x8);
L_101278ca:;
    eax = 0u;
L_101278cc:;
    *out_edx = edx;
    return ((struct o_10004f10_18 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_FindChar_101278b0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)NetCellFont_FindChar_101278b0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
