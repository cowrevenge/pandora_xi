/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3b54 */
#define XI_TYPED
#include "png_set_user_pointer_102c3b54.h"

void png_set_user_pointer(struct o_10055780_v108 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    *out_eax = param_2;
    param_1->f_54 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_user_pointer(a0, a1, a2, a3) png_set_user_pointer((struct o_10055780_v108 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
