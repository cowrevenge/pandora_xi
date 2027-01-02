/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100441a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DynVB_Unlock_100441a0.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

uintptr_t DynVB_Unlock(struct o_1003e6b0_v181 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    struct o_1003e6b0_v181 *t2;
    uint32_t t3;
    struct o_100224d0_v779 *t4;
    uintptr_t t5;
    reg_ecx = (uintptr_t)self;
    reg_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = ((struct o_1003e6b0_v181 *)reg_ecx);
    t3 = reg_edx;
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    if ((*(uintptr_t *)((unsigned char *)((struct o_1003e6b0_v181 *)ecx) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64))) == 0)
    {
        eax = ((uint32_t)eax) << 5u;
    }
    else
    {
        ecx = *(uintptr_t *)((unsigned char *)((struct o_1003e6b0_v181 *)ecx) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(32, 64));
        reg_eax = (uintptr_t)(*((struct o_100224d0_v779 **)ecx));
        t4 = *((struct o_100224d0_v779 **)ecx);
        t5 = XI_CALL((uintptr_t)t4->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)ecx);
        eax = t5;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVB_Unlock(a0) ((uint32_t)(uintptr_t)DynVB_Unlock((struct o_1003e6b0_v181 *)(uintptr_t)(a0)))
