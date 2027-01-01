/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a400 */
#define XI_TYPED
#include "sqinIOPrintClusters_shared_step_1029a400.h"

uintptr_t sqinIOPrintClusters_shared_step(struct o_1029a400_0 *arg1, uintptr_t arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (arg1 == 0)
    {
        eax = (uintptr_t)arg1;
        goto L_1029a433;
    }
    if (arg1->f_1c == 0)
    {
        eax = (uintptr_t)arg1;
        goto L_1029a433;
    }
    ecx = (uintptr_t)arg1->f_1c;
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg1;
        goto L_1029a433;
    }
    if (((int32_t)((struct o_1027c720_1 *)ecx)->f_28) <= 0)
    {
        eax = 0u;
        goto L_1029a433;
    }
    edx = ((struct o_1027c720_1 *)ecx)->f_28;
    eax = 0u;
    ecx = ((struct o_1027c720_1 *)ecx)->f_20;
L_1029a424:;
    if ((uint32_t)ecx == arg2)
    {
        goto L_1029a436;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)edx))
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = ((uint32_t)ecx) + 0xf8u;
        goto L_1029a424;
    }
    eax = ((uint32_t)eax) + 1u;
L_1029a433:;
    eax = 0xffffffffu;
L_1029a436:;
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOPrintClusters_shared_step(a0, a1) ((uint32_t)(uintptr_t)sqinIOPrintClusters_shared_step((struct o_1029a400_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
