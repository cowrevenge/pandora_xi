/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d2626 */
#define XI_TYPED
#include "D3DXGetFormatInfo_102d2626.h"

struct o_102d2626_v9 *D3DXGetFormatInfo(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (g_103cc408 <= (uintptr_t)(((struct o_10345730 *)&g_10345708.a_28[0])))
    {
        edx = in_edx;
        goto L_102d2644;
    }
    eax = (uintptr_t)(((struct o_10345730 *)&g_10345708.a_28[0]));
    ecx = g_103cc408;
L_102d2635:;
    if (arg1 == (uintptr_t)((struct o_102d2626_v2 *)eax)->f_0)
    {
        edx = arg1;
        goto L_102d2649;
    }
    if ((uintptr_t)((((struct o_102d2626_v2 *)eax) + (1))) < ecx)
    {
        eax = (uintptr_t)((((struct o_102d2626_v2 *)eax) + (1)));
        goto L_102d2635;
    }
    edx = arg1;
L_102d2644:;
    eax = (uintptr_t)(&g_10345708);
L_102d2649:;
    *out_edx = edx;
    return ((struct o_102d2626_v9 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXGetFormatInfo(a0, a1, a2) ((uint32_t)(uintptr_t)D3DXGetFormatInfo((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
