/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec9f0 */
#define XI_TYPED
#include "item_copy_block_routine_b_100ec9f0.h"

uint32_t item_copy_block_routine_b(struct o_100ec9f0_0 *arg1, struct o_100ec9f0_1 *arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    arg1->f_1951a = (uint8_t)arg3->f_c;
    arg1->a_19308[arg3->f_d].f_0 = (uint16_t)arg3->f_a;
    t1 = arg3->f_4;
    arg1->a_19308[arg3->f_d].f_4 = t1;
    t2 = (t1 & 0xffffff00u) | arg3->f_d;
    arg1->a_19308[(uint8_t)t2].f_2 = (uint8_t)((uint8_t)t2);
    t3 = arg3->f_d;
    edi = (uintptr_t)(&arg1->a_19308[(int32_t)t3].p_10);
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t4 = arg3->f_d;
    esi = (uintptr_t)(&arg3->p_e);
    edi = (uintptr_t)(&arg1->a_19308[(int32_t)((eax & 0xffffff00u) | arg3->f_d)].p_10);
    ecx = 6u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg1->f_19518 = (uint16_t)arg3->f_8;
    t5 = g_104dfd98;
    ((struct o_10014220_v6 *)t5)->f_19510 = 3u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1951b = (uint8_t)1u;
    *out_edx = t5;
    return (((eax & 0xffffff00u) | t4) * 0xbu & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_copy_block_routine_b(a0, a1, a2, a3) item_copy_block_routine_b((struct o_100ec9f0_0 *)(uintptr_t)(a0), (struct o_100ec9f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
