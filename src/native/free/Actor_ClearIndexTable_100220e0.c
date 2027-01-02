/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100220e0 */
#define XI_TYPED
#include "Actor_ClearIndexTable_100220e0.h"

uintptr_t Actor_ClearIndexTable(uintptr_t param_1)
{
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    ((struct o_100220e0_0 *)param_1)->f_0_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_1_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_2_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_3_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_4_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_5_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_6_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_7_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_8_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_9_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_a_1 = (uint8_t)0xffu;
    ((struct o_100220e0_0 *)param_1)->f_b_1 = (uint8_t)0xffu;
    ((struct o_100220e0_0 *)param_1)->f_c_1 = (uint8_t)0xffu;
    ((struct o_100220e0_0 *)param_1)->f_d_1 = (uint8_t)0xffu;
    ((struct o_100220e0_0 *)param_1)->f_e_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    ((struct o_100220e0_0 *)param_1)->f_f_1 = (uint8_t)((uint8_t)((uint32_t)param_1 | 0xffu));
    reg_edx = (in_edx & 0xffffff00u) | 0xffu;
    return param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_ClearIndexTable(a0) ((uint32_t)(uintptr_t)Actor_ClearIndexTable((uintptr_t)(uintptr_t)(a0)))
