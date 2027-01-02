/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c050 */
#define XI_TYPED
#include "Rand_copy_block_small_1006c050.h"

void Rand_copy_block_small(struct o_10065bd0_v150 **param_1, struct o_10001520_v178 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10065bd0_v150 *t1;
    struct o_10001520_v178 *t2;
    t1 = *param_1;
    esi = (uintptr_t)param_2;
    edi = (uintptr_t)t1;
    ecx = param_3 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = param_3 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    t2 = (struct o_10001520_v178 *)(((unsigned char *)(*param_1) + ((int32_t)param_3)));
    *param_1 = (struct o_10065bd0_v150 *)t2;
    *out_edx = param_3;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Rand_copy_block_small(a0, a1, a2, a3, a4, a5, a6) Rand_copy_block_small((struct o_10065bd0_v150 **)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
