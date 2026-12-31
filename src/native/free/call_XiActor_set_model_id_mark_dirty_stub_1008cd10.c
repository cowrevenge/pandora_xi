/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008cd10 */
#define XI_TYPED
#include "call_XiActor_set_model_id_mark_dirty_stub_1008cd10.h"

/* not converted yet: XiActor_set_model_id_mark_dirty */
#ifdef XI_JUDGE32
#include "XiActor_set_model_id_mark_dirty_1008cce0.h"
#define XiActor_set_model_id_mark_dirty(a0, a1) (XiActor_set_model_id_mark_dirty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void XiActor_set_model_id_mark_dirty(uintptr_t, uintptr_t);
#endif
void call_XiActor_set_model_id_mark_dirty_stub(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (XiActor_set_model_id_mark_dirty((uintptr_t)((struct o_1008cd10_1 *)(*out_ecx)), 0u), 0u);
    return;
}

#undef XiActor_set_model_id_mark_dirty

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_XiActor_set_model_id_mark_dirty_stub(a0, a1, a2) call_XiActor_set_model_id_mark_dirty_stub((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
