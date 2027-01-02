/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127f60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "isMsgChat_10127f60.h"

uintptr_t isMsgChat(struct o_10127f60_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    eax = (uintptr_t)(((unsigned char *)self + ((int32_t)arg1) * XI_BY(120, 144)));
    edx = 0u;
L_10127f74:;
    if ((*((uint32_t *)eax)) == 0u)
    {
        goto L_10127f7e;
    }
    ecx = *((uint32_t *)eax);
    if (ecx == arg2)
    {
        goto L_10127f8d;
    }
L_10127f7e:;
    if (((int32_t)(edx + 1u)) < 30)
    {
        eax = eax + 4u;
        edx = edx + 1u;
        goto L_10127f74;
    }
    eax = eax + 4u;
    edx = edx + 1u;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10127f8d:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define isMsgChat(a0, a1, a2, a3) ((uint32_t)(uintptr_t)isMsgChat((struct o_10127f60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
