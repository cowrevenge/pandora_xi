/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100faca0 */
#define XI_TYPED
#include "gcZone_global_state_small_100faca0.h"

uint32_t gcZone_global_state_small(struct o_100faca0_0 *arg1, struct o_10005a40_v7208 *arg3, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = arg3->f_4;
    ((struct o_100f9940_v16 *)g_104dfd94)->f_44bac = t1;
    t2 = ((struct o_100f9940_v16 *)g_104dfd94)->f_44bac;
    t3 = g_104dfd94;
    arg1->f_417c = t2;
    *out_edx = (uintptr_t)arg1;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZone_global_state_small(a0, a1, a2) gcZone_global_state_small((struct o_100faca0_0 *)(uintptr_t)(a0), (struct o_10005a40_v7208 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
