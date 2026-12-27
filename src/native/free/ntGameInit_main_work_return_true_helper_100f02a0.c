/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f02a0 */
#define XI_TYPED
#include "ntGameInit_main_work_return_true_helper_100f02a0.h"

void ntGameInit_main_work_return_true_helper(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_main_work_return_true_helper(a0) ntGameInit_main_work_return_true_helper((uintptr_t *)(uintptr_t)(a0))
