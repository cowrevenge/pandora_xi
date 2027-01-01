/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008cd10 */
#define XI_TYPED
#include "call_XiActor_set_model_id_mark_dirty_stub_1008cd10.h"
#include "XiActor_set_model_id_mark_dirty_1008cce0.h"

void call_XiActor_set_model_id_mark_dirty_stub(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (XiActor_set_model_id_mark_dirty((struct o_1008cce0_0 *)((struct o_10053840_7 *)(*out_ecx)), 0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_XiActor_set_model_id_mark_dirty_stub(a0, a1, a2) call_XiActor_set_model_id_mark_dirty_stub((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
