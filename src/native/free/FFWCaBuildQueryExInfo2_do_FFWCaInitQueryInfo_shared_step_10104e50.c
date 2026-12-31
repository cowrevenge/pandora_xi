/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10104e50 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_shared_step_10104e50.h"

uintptr_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_shared_step(struct o_10104e50_0 *arg1, uintptr_t arg2, uintptr_t in_ebx)
{
    uintptr_t eax = 0u;
    uintptr_t ebx;
    uint32_t ecx;
    if (((int32_t)arg1->f_20) <= 0)
    {
        eax = arg1->f_20;
        goto L_10104e7c;
    }
    eax = arg1->f_20;
    ecx = 0u;
    ebx = in_ebx;
L_10104e6c:;
    if (((uint32_t)arg2 & 0x1fu) == (arg1->a_4[(int32_t)ecx] & 0x1fu))
    {
        goto L_10104e84;
    }
    ebx = arg1->a_4[(int32_t)ecx] & 0x1fu;
    if (((int32_t)(ecx + 1u)) < ((int32_t)eax))
    {
        ecx = ecx + 1u;
        goto L_10104e6c;
    }
L_10104e7c:;
    arg1->a_4[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)arg2);
    arg1->f_20 = (uint16_t)((uint16_t)(arg1->f_20 + 1u));
L_10104e84:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_shared_step((struct o_10104e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
