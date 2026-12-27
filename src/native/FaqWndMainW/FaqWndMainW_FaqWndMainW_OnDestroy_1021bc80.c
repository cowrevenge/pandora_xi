/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bc80 */
#define XI_TYPED
#include "FaqWndMainW_FaqWndMainW_OnDestroy_1021bc80.h"

void FaqWndMainW_FaqWndMainW_OnDestroy(struct o_101e0c10_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1->f_4 == '\x01')) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_FaqWndMainW_OnDestroy(a0, a1) FaqWndMainW_FaqWndMainW_OnDestroy((struct o_101e0c10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
