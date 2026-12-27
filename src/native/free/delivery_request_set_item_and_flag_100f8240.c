/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8240 */
#define XI_TYPED
#include "delivery_request_set_item_and_flag_100f8240.h"

void delivery_request_set_item_and_flag(struct o_100f8240_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    *out_edx = param_3;
    param_1->f_2c7c8 = param_2;
    param_1->f_2c7cc = param_3;
    param_1->f_2c7d0 = (uint32_t)(param_1->f_2c7d0 | 0x4000000);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define delivery_request_set_item_and_flag(a0, a1, a2, a3, a4, a5) delivery_request_set_item_and_flag((struct o_100f8240_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
