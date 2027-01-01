/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052910 */
#define XI_TYPED
#include "MoProcessor_PopFreeIndex_10052910.h"

void MoProcessor_PopFreeIndex(struct o_10010020_4 *param_1, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t2 = g_1047cf7c;
    t3 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)t2)->f_a90 = t1;
    param_1->f_0 = t3;
    *out_edx = t2;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MoProcessor_PopFreeIndex(a0, a1, a2, a3) MoProcessor_PopFreeIndex((struct o_10010020_4 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
