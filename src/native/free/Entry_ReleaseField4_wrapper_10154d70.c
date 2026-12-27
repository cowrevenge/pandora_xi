/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154d70 */
#define XI_TYPED
#include "Entry_ReleaseField4_wrapper_10154d70.h"
#include "CTkMenuPrimitive_set_base_vtable_10153f80.h"
#include "Entry_ReleaseField4_10154db0.h"

/* not converted yet: forward_to_DmsgText_reset_member_indirect_stub */
#ifdef XI_JUDGE32
#include "forward_to_DmsgText_reset_member_indirect_stub_10154a80.h"
#define forward_to_DmsgText_reset_member_indirect_stub(a0, a1, a2, a3) (forward_to_DmsgText_reset_member_indirect_stub)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void forward_to_DmsgText_reset_member_indirect_stub(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void Entry_ReleaseField4_wrapper(struct o_10154d70_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    self->f_0 = (uintptr_t)c_1033512c;
    t1 = (uint32_t)((uint32_t)((XI_AT(-4) Entry_ReleaseField4((uintptr_t)self, 0u, out_edx)), 0u));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(forward_to_DmsgText_reset_member_indirect_stub((uintptr_t)(&self->f_10), 0u, &pnx_callee_ecx, out_edx), 0u));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    CTkMenuPrimitive_set_base_vtable((uintptr_t *)self);
    return;
}

#undef forward_to_DmsgText_reset_member_indirect_stub

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_ReleaseField4_wrapper(a0, a1, a2, a3) (XI_SP(a2) Entry_ReleaseField4_wrapper((struct o_10154d70_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
