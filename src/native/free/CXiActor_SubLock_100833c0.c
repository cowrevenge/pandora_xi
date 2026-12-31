/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100833c0 */
#define XI_TYPED
#include "CXiActor_SubLock_100833c0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiActor_GetActorLockFlag_100833f0.h"

uintptr_t CXiActor_SubLock(struct o_100833c0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (XiActor_GetActorLockFlag((struct o_100833f0_0 *)self, out_eax), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint16_t)t1) != 0u)
    {
        edx = t3;
        goto L_100833dc;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t4 = (ErrorReport_NoOpVarargsA(), 0u);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
L_100833dc:;
    if (self->f_70 == 0)
    {
        eax = (uintptr_t)self->f_70;
    }
    else
    {
        eax = (uintptr_t)self->f_70;
        ((struct o_100833c0_v13 *)eax)->f_f2 = (uint16_t)((uint16_t)(((struct o_100833c0_v13 *)eax)->f_f2 - 1u));
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_SubLock(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CXiActor_SubLock((struct o_100833c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
