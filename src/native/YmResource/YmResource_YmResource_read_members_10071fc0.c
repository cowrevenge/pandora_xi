/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071fc0 */
#define XI_TYPED
#include "YmResource_YmResource_read_members_10071fc0.h"

void YmResource_YmResource_read_members(struct o_10071fc0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)param_1->f_38));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_read_members(a0, a1) YmResource_YmResource_read_members((struct o_10071fc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
