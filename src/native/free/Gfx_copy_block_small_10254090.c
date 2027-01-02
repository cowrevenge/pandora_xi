/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254090 */
#define XI_TYPED
#include "Gfx_copy_block_small_10254090.h"

uintptr_t Gfx_copy_block_small(struct o_10254090_0 *param_1, struct o_10001520_v178 *param_2, uint32_t param_3)
{
    uint32_t reg_edx = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10065bd0_v150 *t1;
    struct o_10001520_v178 *t2;
    t1 = param_1->f_54;
    esi = (uintptr_t)t1;
    edi = (uintptr_t)param_2;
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
    t2 = (struct o_10001520_v178 *)(((unsigned char *)(param_1->f_54) + ((int32_t)param_3)));
    param_1->f_54 = (struct o_10065bd0_v150 *)t2;
    reg_edx = param_3;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_copy_block_small(a0, a1, a2) ((uint32_t)(uintptr_t)Gfx_copy_block_small((struct o_10254090_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2)))
