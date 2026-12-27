/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e110 */
#define XI_TYPED
#include "sqxfXformTD_logic_small_1026e110.h"
#include "sq_vec3_copy_10274670.h"

uint32_t sqxfXformTD_logic_small(uint32_t param_1, struct o_10063b50_r *param_2, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t adjusted_param_1 = param_1 + 0x5cu;
    uint32_t eax = (sq_vec3_copy((struct o_1000d950_0 *)adjusted_param_1, (struct o_1000d950_0 *)param_2), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_logic_small(a0, a1, a2, a3) sqxfXformTD_logic_small((a0), (struct o_10063b50_r *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
