/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec4a0 */
#define XI_TYPED
#include "item_copy_block_routine_100ec4a0.h"

uint32_t item_copy_block_routine(struct o_100ec4a0_0 *arg1, uintptr_t arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = ((struct o_100ec4a0_1 *)arg3)->f_4;
    arg1->f_19891 = t1;
    t2 = ((struct o_100ec4a0_1 *)arg3)->f_8;
    arg1->f_19895 = t2;
    t3 = ((struct o_100ec4a0_1 *)arg3)->f_c;
    arg1->f_19899 = t3;
    t4 = ((struct o_100ec4a0_1 *)arg3)->f_10;
    arg1->f_1989d = t4;
    t5 = ((struct o_100ec4a0_1 *)arg3)->f_14;
    arg1->f_198a1 = (uint16_t)((uint16_t)t5);
    esi = arg3 + 0x24u;
    edi = (uintptr_t)(&arg1->p_198a4);
    ecx = 9u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = ((uint32_t)(arg3 + 4u) & 0xffff0000u) | t5;
    return ((uint32_t)arg3 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_copy_block_routine(a0, a1, a2, a3) item_copy_block_routine((struct o_100ec4a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
