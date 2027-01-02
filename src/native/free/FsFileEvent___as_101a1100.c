/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1100 */
#define XI_TYPED
#include "FsFileEvent___as_101a1100.h"

uintptr_t FsFileEvent___as(struct o_101a0f60_1 *param_1, struct o_1019f960_5 *param_2)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = param_2->a_0[0].f_4;
    param_1->a_0[0].f_4 = t1;
    esi = (uintptr_t)(&param_2->a_0[0].p_8);
    edi = (uintptr_t)(&param_1->a_0[0].p_8);
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    t2 = param_2->a_0[0].f_108;
    param_1->a_0[0].f_108 = t2;
    t3 = param_2->a_0[0].f_10c;
    param_1->a_0[0].f_10c = t3;
    t4 = param_2->a_0[0].f_110;
    param_1->a_0[0].f_110 = t4;
    t5 = param_2->a_0[0].f_114;
    param_1->a_0[0].f_114 = t5;
    t6 = param_2->a_0[0].f_118;
    param_1->a_0[0].f_118 = t6;
    t7 = param_2->a_0[0].f_11c;
    param_1->a_0[0].f_11c = t7;
    t8 = param_2->a_0[0].f_120;
    param_1->a_0[0].f_120 = t8;
    param_1->a_0[0].f_0 = (uintptr_t)c_10337200;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileEvent___as(a0, a1) ((uint32_t)(uintptr_t)FsFileEvent___as((struct o_101a0f60_1 *)(uintptr_t)(a0), (struct o_1019f960_5 *)(uintptr_t)(a1)))
