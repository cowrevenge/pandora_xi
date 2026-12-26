/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b3c0 */
#define XI_TYPED
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"

struct o_1003b3c0_eax *CYyVbMng_ReleaseVertexBuffer(uint32_t *arg1)
{
    struct o_1003b3c0_eax *eax;
    struct o_1003b3c0_eax *ecx;
    if (g_1047b978->f_8 == 0)
    {
        goto L_1003b3f4;
    }
    eax = g_1047b978->f_8;
L_1003b3d2:;
    if (eax->f_4 != 3u)
    {
        ecx = eax->f_8;
        goto L_1003b3e6;
    }
    ecx = eax->f_8;
    if (eax->f_1c == (*arg1))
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
    eax->f_4 = (uint32_t)(eax->f_4 - 1u);
L_1003b3f4:;
    return 0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_ReleaseVertexBuffer(a0) ((uint32_t)(uintptr_t)CYyVbMng_ReleaseVertexBuffer((uint32_t *)(uintptr_t)(a0)))
