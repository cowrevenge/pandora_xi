/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10122190 */
#define XI_TYPED
#include "Cell_global_state_routine_a_10122190.h"

uint32_t Cell_global_state_routine_a(uint32_t arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 1u)
    {
        goto L_101221a0;
    }
    return (arg1 - 1u) & 0xffffff00u;
L_101221a0:;
    t1 = ((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c;
    t2 = ((struct o_10120d70_v1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228;
    if ((t2 & 0x8000u) != 0u)
    {
        goto L_10122241;
    }
    eax = t2;
    if ((eax & 0x10000u) != 0u)
    {
        goto L_10122241;
    }
    if ((eax & 2u) != 0u)
    {
        goto L_10122241;
    }
    if ((eax & 8u) != 0u)
    {
        goto L_10122241;
    }
    if ((eax & 4u) != 0u)
    {
        goto L_10122241;
    }
    if (eax & 1u)
    {
        goto L_10122241;
    }
    if ((eax & 0x100u) != 0u)
    {
        goto L_10122241;
    }
    if ((eax & 0x200u) != 0u)
    {
        goto L_10122241;
    }
    if ((eax & 0x400u) != 0u)
    {
        goto L_10122241;
    }
    if ((eax & 0x1000u) != 0u)
    {
        goto L_10122241;
    }
    if ((eax & 0x2000u) != 0u)
    {
        goto L_10122241;
    }
    if ((eax & 0x4000u) != 0u)
    {
        goto L_10122241;
    }
    *out_edx = 0u;
    return 0u;
L_10122241:;
    *out_edx = 0u;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_global_state_routine_a(a0, a1) Cell_global_state_routine_a((a0), (uintptr_t *)(uintptr_t)(a1))
