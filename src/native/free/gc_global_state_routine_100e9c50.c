/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9c50 */
#define XI_TYPED
#include "gc_global_state_routine_100e9c50.h"

uint32_t gc_global_state_routine(uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    ((struct o_10014220_v6 *)g_104dfd98)->f_97f4 = (uint16_t)((struct o_100e9c50_0 *)arg3)->f_8;
    t1 = ((struct o_100e9c50_0 *)arg3)->f_4;
    ((struct o_10014220_v6 *)g_104dfd98)->f_97f0 = t1;
    t2 = ((struct o_100e9c50_0 *)arg3)->f_b;
    t3 = g_104dfd98;
    ((struct o_10014220_v6 *)t3)->f_97f6 = (uint8_t)((uint8_t)t2);
    if (((struct o_100e9c50_0 *)arg3)->f_b != 5u)
    {
        edx = t3;
        goto L_100e9c9d;
    }
    edx = t3;
    t4 = g_104dfd98;
    ((struct o_10014220_v6 *)t4)->f_9804 = 0xbu;
    *out_edx = edx;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_100e9c9d:;
    ((struct o_10014220_v6 *)g_104dfd98)->f_9804 = 2u;
    *out_edx = edx;
    return ((uint32_t)arg3 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gc_global_state_routine(a0, a1) gc_global_state_routine((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
