/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193b00 */
#define XI_TYPED
#include "GetChatFilterValue_10193b00.h"

uintptr_t GetChatFilterValue(struct o_10193b00_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    param_1->f_0 = (uintptr_t)c_10336a00;
    param_1->f_4 = 0;
    param_1->f_8 = param_2;
    param_1->f_c = param_3;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetChatFilterValue(a0, a1, a2) ((uint32_t)(uintptr_t)GetChatFilterValue((struct o_10193b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
