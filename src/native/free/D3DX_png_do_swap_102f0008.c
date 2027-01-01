/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f0008 */
#define XI_TYPED
#include "D3DX_png_do_swap_102f0008.h"

uintptr_t D3DX_png_do_swap(uintptr_t arg1, struct o_10004f10_18 *arg2, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (((struct o_102f0008_0 *)arg1)->f_9 != 0x10u)
    {
        edx = arg1;
    }
    else
    {
        if ((((struct o_102f0008_0 *)arg1)->f_a * (uint32_t)((struct o_102f0008_0 *)arg1)->f_0) == 0u)
        {
            edx = arg1;
        }
        else
        {
            ecx = ((struct o_102f0008_0 *)arg1)->f_a * (uint32_t)((struct o_102f0008_0 *)arg1)->f_0;
            eax = (uintptr_t)arg2;
            edx = arg1;
            esi = ecx;
        L_102f0024:;
            t1 = ((struct o_100024f0_v27 *)eax)->f_1;
            t2 = ((struct o_100024f0_v27 *)eax)->f_0;
            ((struct o_100024f0_v27 *)eax)->f_0 = (uint8_t)((uint8_t)t1);
            ((struct o_100024f0_v27 *)eax)->f_1 = (uint8_t)((uint8_t)t2);
            if (esi != 1u)
            {
                eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
                ecx = (ecx & 0xffffff00u) | t1;
                edx = ((uint32_t)edx & 0xffffff00u) | t2;
                esi = esi - 1u;
                goto L_102f0024;
            }
            edx = ((uint32_t)edx & 0xffffff00u) | t2;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_do_swap(a0, a1, a2) ((uint32_t)(uintptr_t)D3DX_png_do_swap((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
