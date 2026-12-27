/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f1a0 */
#define XI_TYPED
#include "CTkDelivery_CTkDelivery_IsOpenDelivery_1012f1a0.h"

void CTkDelivery_CTkDelivery_IsOpenDelivery(struct o_1012ed50_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1->f_1b4 != 0)) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_CTkDelivery_IsOpenDelivery(a0, a1) CTkDelivery_CTkDelivery_IsOpenDelivery((struct o_1012ed50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
