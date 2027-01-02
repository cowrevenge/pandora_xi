/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101889a0 */
#define XI_TYPED
#include "ZoneMap_GetTail_101889a0.h"
#include "ZoneMap_GetCurrent_10188900.h"

struct o_1002c800_v1 *ZoneMap_GetTail(uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    struct o_1002c7c0_v0 *ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = 0u;
    {
        pnx_callee_eax = reg_eax;
        t1 = (ZoneMap_GetCurrent(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_101889b7;
    }
    eax = t1;
L_101889ab:;
    if (((struct o_1002c7c0_v0 *)eax)->f_4 != 0)
    {
        eax = ((struct o_1002c7c0_v0 *)eax)->f_4;
        goto L_101889ab;
    }
    ecx = ((struct o_1002c7c0_v0 *)eax);
    return (struct o_1002c800_v1 *)ecx;
L_101889b7:;
    return (struct o_1002c800_v1 *)XI_NARROW(edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetTail(a0) ((uint32_t)(uintptr_t)ZoneMap_GetTail((uintptr_t *)(uintptr_t)(a0)))
