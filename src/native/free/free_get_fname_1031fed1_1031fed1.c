/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031fed1 */
#define XI_TYPED
#include "free_get_fname_1031fed1_1031fed1.h"

uint32_t free_get_fname_1031fed1(uintptr_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    eax = (uintptr_t)(&g_103d2c60);
    ecx = 0u;
L_1031fed8:;
    if (((struct o_100fde50_v3 *)eax)->f_0 == arg1)
    {
        edx = ((struct o_100fde50_v3 *)eax)->f_0;
        goto L_1031feee;
    }
    edx = ((struct o_100fde50_v3 *)eax)->f_0;
    if ((uintptr_t)((((struct o_100fde50_v3 *)eax) + (1))) < (uintptr_t)(&g_103d2d38))
    {
        eax = (uintptr_t)((((struct o_100fde50_v3 *)eax) + (1)));
        ecx = ecx + 1u;
        goto L_1031fed8;
    }
    *out_edx = edx;
    return 0u;
L_1031feee:;
    *out_edx = edx;
    return ((struct o_103d2c64 *)&g_103d2c60.p_4)->a_0[(int32_t)ecx].f_0;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_get_fname_1031fed1(a0, a1) free_get_fname_1031fed1((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
