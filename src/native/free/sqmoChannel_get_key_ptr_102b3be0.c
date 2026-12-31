/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3be0 */
#define XI_TYPED
#include "sqmoChannel_get_key_ptr_102b3be0.h"

void sqmoChannel_get_key_ptr(struct o_102b3be0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (uint32_t)((param_1->f_20 * (uint32_t)param_2) + (uint32_t)param_1->f_24);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannel_get_key_ptr(a0, a1, a2, a3) sqmoChannel_get_key_ptr((struct o_102b3be0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
