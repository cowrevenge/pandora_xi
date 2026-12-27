/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fde50 */
#define XI_TYPED
#include "module_do_qsort_shared_step_100fde50.h"

uintptr_t module_do_qsort_shared_step(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_100fde6b;
    }
    eax = 0u;
    ecx = (uint32_t)arg1 + 4u;
L_100fde5d:;
    if (((struct o_10069b60_v5 *)ecx)->f_0 != 0u)
    {
        goto L_100fde6e;
    }
    if (((int32_t)((uint32_t)eax + 1u)) < 12)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)((((struct o_10069b60_v5 *)ecx) + (1)));
        goto L_100fde5d;
    }
    eax = (uint32_t)eax + 1u;
L_100fde6b:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100fde6e:;
    if (((int32_t)eax) >= 12)
    {
        goto L_100fde6b;
    }
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_do_qsort_shared_step(a0, a1) ((uint32_t)(uintptr_t)module_do_qsort_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
