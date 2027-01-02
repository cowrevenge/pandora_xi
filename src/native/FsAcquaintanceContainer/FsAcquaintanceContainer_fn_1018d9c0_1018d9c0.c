/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d9c0 */
#define XI_TYPED
#include "FsAcquaintanceContainer_fn_1018d9c0_1018d9c0.h"
#include "FsAcquaintanceContainer_fn_1018da10_1018da10.h"

void FsAcquaintanceContainer_fn_1018d9c0(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t edx;
    if (param_2 != 0)
    {
        goto L_1018d9d0;
    }
    FsAcquaintanceContainer_fn_1018da10((struct o_1018d9f0_0 *)param_1);
    return;
L_1018d9d0:;
    eax = param_2;
    ecx = param_1;
L_1018d9d8:;
    t1 = ((struct o_1018d9c0_v4 *)eax)->f_0_1;
    *(uint8_t *)((uintptr_t)((struct o_1018d9c0_v4 *)eax) + param_1 - param_2 + 270) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_1018d9c0_v4 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_1018d9d8;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsAcquaintanceContainer_fn_1018d9c0(a0, a1, a2) FsAcquaintanceContainer_fn_1018d9c0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
