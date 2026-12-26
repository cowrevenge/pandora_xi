/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052910 */
#define XI_TYPED
#include "MoProcessor_PopFreeIndex_10052910.h"

void MoProcessor_PopFreeIndex(uint32_t *param_1, uint32_t *in_ecx, uint32_t **out_eax, struct o_1004e3f0_iVar2 **out_edx)
{
    *out_edx = g_1047cf7c;
    *out_eax = in_ecx;
    *out_eax = param_1;
    uint32_t uVar1;
    uVar1 = g_1047cf7c->a_a10[(int32_t)((int32_t)g_1047cf7c->a_a10[32])];
    g_1047cf7c->a_a10[32] = (uint32_t)(((int32_t)g_1047cf7c->a_a10[32]) + 1);
    *param_1 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MoProcessor_PopFreeIndex(a0, a1, a2, a3) MoProcessor_PopFreeIndex((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t **)(uintptr_t)(a2), (struct o_1004e3f0_iVar2 **)(uintptr_t)(a3))
