/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200650 */
#define XI_TYPED
#include "YkWndMessageList_GetData_10200650.h"

void YkWndMessageList_GetData(struct o_10200650_0 *param_1, uintptr_t *param_2, uintptr_t *param_3)
{
    if (((((int32_t)param_1->a_0[26].f_0) == 0) || (((int32_t)param_1->a_0[27].f_0) == 0)) || (((int32_t)param_1->a_0[20].f_0) <= ((int32_t)param_1->a_0[21].f_0)))
    {
        *param_2 = 0;
        *param_3 = 0;
        return;
    }
    *param_2 = (uint32_t)((uint32_t)(((int32_t)param_1->a_0[26].f_0) + (((int32_t)param_1->a_0[21].f_0) * 0x54)));
    *param_3 = (uint32_t)((uint32_t)((((int32_t)param_1->a_0[21].f_0) * 0x50) + ((int32_t)param_1->a_0[27].f_0)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_GetData(a0, a1, a2) YkWndMessageList_GetData((struct o_10200650_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
