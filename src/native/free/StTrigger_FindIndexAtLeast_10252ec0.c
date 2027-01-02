/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252ec0 */
#define XI_TYPED
#include "StTrigger_FindIndexAtLeast_10252ec0.h"

uint32_t StTrigger_FindIndexAtLeast(uintptr_t arg1, uint32_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10252ec0_v15 *esi;
    uint32_t t1;
    struct o_10252ec0_v15 *t2;
    if (((int32_t)arg2) < 0)
    {
        eax = arg2;
        goto L_10252f14;
    }
    if (((int32_t)arg2) >= ((int32_t)((struct o_10252ec0_0 *)arg1)->f_34))
    {
        eax = arg2;
        goto L_10252f14;
    }
    if ((((struct o_10252ec0_0 *)arg1)->f_0 & 4u) == 0u)
    {
        eax = arg2;
        goto L_10252f14;
    }
    edx = ((struct o_10252ec0_0 *)arg1)->f_0;
    if ((edx & 8u) == 0u)
    {
        eax = arg2;
        goto L_10252f14;
    }
    t1 = ((struct o_10252ec0_0 *)arg1)->f_3c;
    ((struct o_10252ec0_0 *)arg1)->f_4 = 0u;
    ((struct o_10252ec0_0 *)arg1)->f_8 = 0u;
    t2 = (struct o_10252ec0_v15 *)XI_NARROW((arg2 * 0x10u) + t1);
    if (t2->f_c == 0u)
    {
        eax = (uintptr_t)t2;
        goto L_10252f14;
    }
    ecx = t2->f_c;
    esi = t2;
    if (((int32_t)esi->f_4) <= 0)
    {
        eax = 0u;
        goto L_10252f14;
    }
    edx = esi->f_4;
    eax = 0u;
    ecx = ((uint32_t)ecx) + 4u;
L_10252f08:;
    if (((int32_t)((struct o_101d72f0_v2 *)ecx)->f_0) >= ((int32_t)arg3))
    {
        goto L_10252f1a;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)edx))
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)((((struct o_101d72f0_v2 *)ecx) + (1)));
        goto L_10252f08;
    }
    eax = ((uint32_t)eax) + 1u;
L_10252f14:;
    return 0xffffffffu;
L_10252f1a:;
    esi->f_0 = (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StTrigger_FindIndexAtLeast(a0, a1, a2) StTrigger_FindIndexAtLeast((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
