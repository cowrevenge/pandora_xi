/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10100e40 */
#define XI_TYPED
#include "item_parse_augments_inner_step_c_inner_step_10100e40.h"

void item_parse_augments_inner_step_c_inner_step(struct o_10100e40_0 *arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    eax = 0u;
    ecx = (uintptr_t)(&arg1->a_1c8[0].f_4);
L_10100e4d:;
    if (((struct o_10100e40_v1 *)ecx)->f_0 == 0u)
    {
        goto L_10100e5d;
    }
    if (((int32_t)(eax + 1u)) < 5)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_10100e40_v1 *)ecx) + (1)));
        goto L_10100e4d;
    }
    return;
L_10100e5d:;
    t1 = ((struct o_103628f9 *)((unsigned char *)&g_103628f8.a_0[0].f_0_4 + 1))->a_0[(uint16_t)arg2].f_0;
    arg1->a_1c8[(int32_t)eax].f_0 = t1;
    t2 = ((struct o_103628fa *)((unsigned char *)&g_103628f8.a_0[0].f_0_4 + 2))->a_0[(uint16_t)arg2].f_0 >> 4u;
    arg1->a_1c8[(int32_t)eax].f_4 = t2;
    t3 = ((uint16_t)arg3) * 5u;
    arg1->a_1c8[(int32_t)eax].f_8 = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_inner_step_c_inner_step(a0, a1, a2) item_parse_augments_inner_step_c_inner_step((struct o_10100e40_0 *)(uintptr_t)(a0), (a1), (a2))
