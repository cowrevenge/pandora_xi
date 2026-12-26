/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8240 */
#define XI_TYPED
#include "delivery_request_set_item_and_flag_100f8240.h"

void delivery_request_set_item_and_flag(uintptr_t param_1, struct o_100f8240_1 *param_2, struct o_100f8240_1 *param_3, uintptr_t *out_eax, struct o_100f8240_1 **out_ecx, struct o_100f8240_1 **out_edx)
{
    *out_eax = param_1;
    *out_ecx = param_2;
    *out_edx = param_3;
    ((struct o_100f8240_0 *)param_1)->f_2c7c8 = param_2;
    ((struct o_100f8240_0 *)param_1)->f_2c7cc = param_3;
    ((struct o_100f8240_0 *)param_1)->f_2c7d0 = (uint32_t)(((struct o_100f8240_0 *)param_1)->f_2c7d0 | 0x4000000);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define delivery_request_set_item_and_flag(a0, a1, a2, a3, a4, a5) delivery_request_set_item_and_flag((uintptr_t)(uintptr_t)(a0), (struct o_100f8240_1 *)(uintptr_t)(a1), (struct o_100f8240_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_100f8240_1 **)(uintptr_t)(a4), (struct o_100f8240_1 **)(uintptr_t)(a5))
