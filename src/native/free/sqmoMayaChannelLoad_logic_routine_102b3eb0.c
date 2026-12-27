/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3eb0 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_logic_routine_102b3eb0.h"

void sqmoMayaChannelLoad_logic_routine(struct o_1010a7b0_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_3;
    *out_edx = param_4;
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_8;
    param_1->f_4 = param_3;
    param_1->f_0 = param_2;
    param_1->f_c = param_4;
    param_1->f_10 = param_5;
    param_1->f_18 = param_6;
    param_1->f_1c = param_7;
    param_1->f_8 = param_8;
    param_1->f_14 = param_9;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_logic_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) sqmoMayaChannelLoad_logic_routine((struct o_1010a7b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
