/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100ed0 */
#define XI_TYPED
#include "item_parse_augments_inner_step_b_10100ed0.h"

uint32_t item_parse_augments_inner_step_b(struct o_10100ed0_0 *arg1, uintptr_t arg2)
{
    uint32_t eax = 0u;
    uint32_t ebx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    arg1->f_100 = 0u;
    eax = 0u;
    edx = (uint32_t)arg2 + 8u;
    ebx = 3u;
L_10100eee:;
    if ((*((uint32_t *)edx)) != 0u)
    {
        if (((uint32_t *)edx)[-2] == 0u)
        {
            arg1->a_0[(int32_t)eax].f_0 = 0x3ffu;
            arg1->a_0[(int32_t)eax].f_4 = 0u;
            arg1->a_8[(int32_t)eax].f_0 = 0x3feu;
            arg1->a_8[(int32_t)eax].f_4 = 0u;
            eax = eax + 1u;
        }
        else
        {
            esi = ((uint32_t *)edx)[-2];
            t1 = g_10362af8.a_0[(int32_t)esi].f_0;
            arg1->a_0[(int32_t)eax].f_4 = 0u;
            arg1->a_0[(int32_t)eax].f_0 = t1;
            t2 = ((struct o_10362afa *)&g_10362af8.a_0[0].p_2)->a_0[(int32_t)(((uint32_t *)edx)[-2])].f_0;
            arg1->a_8[(int32_t)eax].f_0 = t2;
            t3 = (uint32_t)((int8_t)((struct o_n22119 *)&((struct o_10362afc *)&g_10362af8.a_0[0].p_4)->a_0[(int32_t)(((uint32_t *)edx)[-2])])->a_0[(int32_t)(((uint32_t *)edx)[-1])]);
            arg1->a_8[(int32_t)eax].f_4 = t3;
            eax = eax + 1u;
        }
        arg1->a_104[(int32_t)(arg1->f_100)] = *((uint32_t *)edx);
        t4 = ((uint32_t *)edx)[2];
        arg1->a_110[(int32_t)(arg1->f_100)] = t4;
        t5 = ((uint32_t *)edx)[1];
        arg1->a_11c[(int32_t)(arg1->f_100)] = t5;
        t6 = arg1->f_100 + 1u;
        arg1->f_100 = t6;
        eax = eax + 1u;
    }
    if (ebx != 1u)
    {
        edx = (uintptr_t)(((uint32_t *)edx) + (5));
        ebx = ebx - 1u;
        goto L_10100eee;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_inner_step_b(a0, a1) item_parse_augments_inner_step_b((struct o_10100ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
