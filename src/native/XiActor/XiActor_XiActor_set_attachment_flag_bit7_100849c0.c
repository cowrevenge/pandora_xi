/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100849c0 */
#define XI_TYPED
#include "XiActor_XiActor_set_attachment_flag_bit7_100849c0.h"

void XiActor_XiActor_set_attachment_flag_bit7(struct o_10081fb0_0 *param_1, uint32_t param_2, uintptr_t *out_edx)
{
    *out_edx = param_2;
    param_1->a_34[21].f_0 = (uint32_t)((uint32_t)((((param_2 << 7) ^ (uint32_t)param_1->a_34[21].f_0) & 0x80) ^ (uint32_t)param_1->a_34[21].f_0));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_attachment_flag_bit7(a0, a1, a2) XiActor_XiActor_set_attachment_flag_bit7((struct o_10081fb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
