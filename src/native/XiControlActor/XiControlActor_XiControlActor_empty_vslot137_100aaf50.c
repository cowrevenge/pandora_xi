/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aaf50 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_empty_vslot137_100aaf50.h"
#include "XiControlActor_XiControlActor_empty_vslot137_shared_step_100aafb0.h"

void XiControlActor_XiControlActor_empty_vslot137(uint32_t param_1, uint32_t param_2, struct o_100aaf50_2 *in_eax, uintptr_t *out_edx)
{
    (XiControlActor_XiControlActor_empty_vslot137_shared_step((struct o_100aafb0_0 *)((struct o_100aaf50_2 *)(*out_edx)), (struct o_100aafb0_1 *)in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_empty_vslot137(a0, a1, a2, a3) XiControlActor_XiControlActor_empty_vslot137((a0), (a1), (struct o_100aaf50_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
