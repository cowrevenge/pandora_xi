/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfe60 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_a_shared_step_inner_step_a_100dfe60.h"

void RecvAucCommon_inner_step_a_shared_step_inner_step_a(uintptr_t arg1, uint32_t arg2, struct o_100dfe60_2 *arg3)
{
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0)
    {
        if (((int32_t)arg2) >= 0)
        {
            if (((int32_t)arg2) < 8)
            {
                if (arg3 != 0)
                {
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_0 = (uint8_t)arg3->f_14;
                    t1 = arg3->f_18;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_4 = t1;
                    t2 = arg3->f_1c;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_8 = t2;
                    t3 = arg3->f_20;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_c = t3;
                    t4 = arg3->f_24;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_10 = t4;
                    t5 = arg3->f_28;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_14 = (uint16_t)((uint16_t)t5);
                    t6 = arg3->f_2a;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_16 = (uint8_t)((uint8_t)t6);
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_17 = (uint8_t)arg3->f_2b;
                    t7 = arg3->f_2c;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_18 = t7;
                    t8 = arg3->f_30;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_1c = t8;
                    t9 = arg3->f_34;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_20 = t9;
                    t10 = arg3->f_38;
                    ((struct o_100dfe60_0 *)arg1)->a_28[(int32_t)arg2].f_24 = t10;
                    ((struct o_100dfe60_0 *)arg1)->f_c = (uint32_t)(((struct o_100dfe60_0 *)arg1)->f_c | (1u << (arg2 & 0x1fu)));
                }
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_a_shared_step_inner_step_a(a0, a1, a2) RecvAucCommon_inner_step_a_shared_step_inner_step_a((uintptr_t)(uintptr_t)(a0), (a1), (struct o_100dfe60_2 *)(uintptr_t)(a2))
