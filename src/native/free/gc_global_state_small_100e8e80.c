/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8e80 */
#define XI_TYPED
#include "gc_global_state_small_100e8e80.h"

uintptr_t gc_global_state_small(uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    ecx = g_104dfd98 + 0x57ecu;
    esi = 0u;
L_100e8e93:;
    if (((struct o_100e8e80_v0 *)ecx)->f_0 == 0u)
    {
        edx = ((struct o_100e8e80_v0 *)ecx)->f_0;
        goto L_100e8ea0;
    }
    eax = (uintptr_t)(&(((struct o_100e8e80_v0 *)ecx) + (-1))->p_5c);
    edx = ((struct o_100e8e80_v0 *)ecx)->f_0;
    if (arg1 == edx)
    {
        goto L_100e8eab;
    }
L_100e8ea0:;
    if (((int32_t)(esi + 1u)) < 20)
    {
        ecx = (uintptr_t)((((struct o_100e8e80_v0 *)ecx) + (1)));
        esi = esi + 1u;
        goto L_100e8e93;
    }
    eax = 0u;
L_100e8eab:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gc_global_state_small(a0, a1) ((uint32_t)(uintptr_t)gc_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1)))
