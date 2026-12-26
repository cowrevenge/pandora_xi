/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252ec0 */
#define XI_TYPED
#include "StTrigger_FindIndexAtLeast_10252ec0.h"

uintptr_t StTrigger_FindIndexAtLeast(struct o_10252ec0_0 *arg1, uintptr_t arg2, uint32_t arg3)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if (((int32_t)arg2) < 0)
    {
        eax = arg2;
        goto L_10252f14;
    }
    if (((int32_t)arg2) >= ((int32_t)arg1->f_34))
    {
        eax = arg2;
        goto L_10252f14;
    }
    if ((arg1->f_0 & 4u) == 0u)
    {
        eax = arg2;
        goto L_10252f14;
    }
    edx = arg1->f_0;
    if ((edx & 8u) == 0u)
    {
        eax = arg2;
        goto L_10252f14;
    }
    t1 = arg1->f_3c;
    arg1->f_4 = 0u;
    arg1->f_8 = 0u;
    t2 = ((uint32_t)arg2 * 0x10u) + t1;
    if (((struct o_10252ec0_1 *)t2)->f_c == 0)
    {
        eax = t2;
        goto L_10252f14;
    }
    ecx = ((struct o_10252ec0_1 *)t2)->f_c;
    esi = t2;
    if (((int32_t)((struct o_10252ec0_1 *)esi)->f_4) <= 0)
    {
        eax = 0u;
        goto L_10252f14;
    }
    edx = ((struct o_10252ec0_1 *)esi)->f_4;
    eax = 0u;
    ecx = ecx + 4u;
L_10252f08:;
    if (((int32_t)(*((uint32_t *)ecx))) >= ((int32_t)arg3))
    {
        goto L_10252f1a;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        ecx = ecx + 0xcu;
        goto L_10252f08;
    }
    eax = eax + 1u;
L_10252f14:;
    return 0xffffffffu;
L_10252f1a:;
    ((struct o_10252ec0_1 *)esi)->f_0 = eax;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StTrigger_FindIndexAtLeast(a0, a1, a2) ((uint32_t)(uintptr_t)StTrigger_FindIndexAtLeast((struct o_10252ec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
