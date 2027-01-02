/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b3c0 */
#define XI_TYPED
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"

uintptr_t CYyVbMng_ReleaseVertexBuffer(struct o_10010d20_v859 *arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_1047b978->f_8 == 0)
    {
        goto L_1003b3f4;
    }
    eax = (uintptr_t)g_1047b978->f_8;
L_1003b3d2:;
    if (((struct o_1003b3c0_v0 *)eax)->f_4 != 3u)
    {
        ecx = (uintptr_t)((struct o_1003b3c0_v0 *)eax)->f_8;
        goto L_1003b3e6;
    }
    ecx = (uintptr_t)((struct o_1003b3c0_v0 *)eax)->f_8;
    if (((struct o_1003b3c0_v0 *)eax)->f_1c == arg1->f_0)
    {
        goto L_1003b3f1;
    }
L_1003b3e6:;
    if (ecx != 0)
    {
        eax = ecx;
        goto L_1003b3d2;
    }
    eax = ecx;
    return eax;
L_1003b3f1:;
    ((struct o_1003b3c0_v0 *)eax)->f_4 = (uint32_t)((uint32_t)((struct o_1003b3c0_v0 *)eax)->f_4 - 1u);
L_1003b3f4:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_ReleaseVertexBuffer(a0) ((uint32_t)(uintptr_t)CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)(uintptr_t)(a0)))
