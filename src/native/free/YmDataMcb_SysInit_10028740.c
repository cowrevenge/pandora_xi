/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028740 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmDataMcb_SysInit_10028740.h"

uintptr_t YmDataMcb_SysInit(struct o_10028740_0 *param_1, uintptr_t param_2, struct o_10028740_v4 **param_3, struct o_10028740_v7 **param_4)
{
    struct o_10028740_v3 *t1;
    struct o_10028740_v4 *t2;
    uintptr_t t3;
    struct o_10028740_v7 *t4;
    struct o_10028740_v7 *t5;
    struct o_10028740_v4 *t6;
    uintptr_t t7;
    *param_3 = (struct o_10028740_v4 *)param_1;
    t1 = (struct o_10028740_v3 *)(((unsigned char *)param_1 - 16 + ((int32_t)((uint32_t)param_2 & 0xfffffff0u)) * XI_BY(1, 5)));
    *param_4 = (struct o_10028740_v7 *)t1;
    t2 = *param_3;
    t3 = (*param_3)->f_18;
    t2->f_c = 0u;
    t4 = *param_4;
    t2->f_14 = 0;
    t2->f_8 = (struct x_YkSoldier *)t4;
    t2->f_10 = (struct o_n21777 *)(*param_4);
    t2->f_4 = 0u;
    t2->f_18 = (uint32_t)((uint32_t)t3 & 0xfffffffcu);
    t2->f_1c = 0u;
    t5 = *param_4;
    t5->f_c = (uintptr_t)(*param_3);
    t5->f_8 = 0;
    t6 = *param_3;
    t5->f_10 = 0;
    t5->f_14 = (struct o_100192f0_2 *)t6;
    t7 = t5->f_18;
    t5->f_1c = 0u;
    t5->f_4 = 1u;
    t5->f_18 = (uint32_t)((uint32_t)t7 & 0xfffffffcu);
    return (uintptr_t)t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDataMcb_SysInit(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmDataMcb_SysInit((struct o_10028740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10028740_v4 **)(uintptr_t)(a2), (struct o_10028740_v7 **)(uintptr_t)(a3)))
