/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9560 */
#define XI_TYPED
#include "NT_global_state_routine_100d9560.h"

uintptr_t NT_global_state_routine(struct o_1000c900_v111 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    if (g_1048fdf8 == 0)
    {
        edx = in_edx;
        goto L_100d95c7;
    }
    edi = g_1048fdf8;
    if (((((((arg1->f_3 << 8u) | arg1->f_2) << 8u) | arg1->f_1) << 8u) | arg1->f_0) == 0u)
    {
        edx = arg1->f_0;
        goto L_100d95c7;
    }
    edx = arg1->f_0;
    ebx = (((((arg1->f_3 << 8u) | arg1->f_2) << 8u) | arg1->f_1) << 8u) | arg1->f_0;
    if (arg2 != 4u)
    {
        goto L_100d95c7;
    }
    if (arg3 != 2u)
    {
        goto L_100d95c7;
    }
    ecx = (uint32_t)edi + 0x19cu;
    esi = 0u;
L_100d95a4:;
    if (((uint32_t *)ecx)[-8] == 0u)
    {
        eax = 0u;
        edx = ((uint32_t *)ecx)[-8];
        goto L_100d95b7;
    }
    edx = ((uint32_t *)ecx)[-8];
    if (ebx != edx)
    {
        eax = 0u;
        goto L_100d95b7;
    }
    if (((uint32_t *)ecx) != 0)
    {
        eax = (uintptr_t)((uint32_t *)ecx);
        goto L_100d95c9;
    }
    eax = (uintptr_t)((uint32_t *)ecx);
L_100d95b7:;
    if (((int32_t)(esi + 1u)) < 64)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (53));
        esi = esi + 1u;
        goto L_100d95a4;
    }
    *out_edx = edx;
    return eax;
L_100d95c7:;
    eax = 0u;
L_100d95c9:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_global_state_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)NT_global_state_routine((struct o_1000c900_v111 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
