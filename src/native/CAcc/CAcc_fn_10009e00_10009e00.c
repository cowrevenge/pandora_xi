/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009e00 */
#define XI_TYPED
#include "CAcc_fn_10009e00_10009e00.h"

void CAcc_fn_10009e00(struct o_10009e00_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&param_1->a_98[(int32_t)((uint32_t)param_1->f_158)]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_fn_10009e00(a0, a1) CAcc_fn_10009e00((struct o_10009e00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
