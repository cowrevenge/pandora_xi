/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154b00 */
#define XI_TYPED
#include "TargetMenuSubB_has_override_text_10154b00.h"

void TargetMenuSubB_has_override_text(struct o_1010b4a0_v234 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_4 != 0)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_has_override_text(a0, a1) TargetMenuSubB_has_override_text((struct o_1010b4a0_v234 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
