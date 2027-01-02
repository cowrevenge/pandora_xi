/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4960 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcConfGet_inner_step_100e4960.h"

uint32_t gcConfGet_inner_step(uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100e49b3;
    }
    ecx = g_104dfd98;
    if (((uint32_t)arg1 >> 0x1eu) >= 4u)
    {
        eax = (uint32_t)arg1 >> 0x1eu;
        edx = arg1;
        goto L_100e49b3;
    }
    t1 = ((struct o_10014220_v6 *)ecx)->f_2cfdc;
    ((struct o_10014220_v6 *)ecx)->f_2cfe4 = t1;
    t2 = ((struct o_10014220_v6 *)g_104dfd98)->f_2cfe0;
    ((struct o_10014220_v6 *)g_104dfd98)->f_2cfe8 = t2;
    *out_edx = arg1;
    return (((uint32_t)(*(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2cfe4, 0x2dd68) + ((int32_t)((uint32_t)arg1 >> 0x1eu)) * XI_BY(4, 8))) & (uint32_t)arg1) & 0x3fffffffu) != 0u;
L_100e49b3:;
    *out_edx = edx;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfGet_inner_step(a0, a1, a2, a3) gcConfGet_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
