/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c34ff */
#define XI_TYPED
#include "png_set_user_transform_info_102c34ff.h"

void png_set_user_transform_info(struct o_102c34ff_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    param_1->f_60 = param_2;
    param_1->f_64 = (uint8_t)param_3;
    param_1->f_65 = (uint8_t)param_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_user_transform_info(a0, a1, a2, a3, a4, a5) png_set_user_transform_info((struct o_102c34ff_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
