/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155100 */
#define XI_TYPED
#include "TargetMenuEntry_dtor_10155100.h"
#include "CTkMenuPrimitive_set_base_vtable_10153f80.h"
#include "Entry_ReleaseField4Zero_10155140.h"

/* not converted yet: forward_to_DmsgTextSubD_reset_member_indirect_stub */
#ifdef XI_JUDGE32
#include "forward_to_DmsgTextSubD_reset_member_indirect_stub_10154f30.h"
#define forward_to_DmsgTextSubD_reset_member_indirect_stub(a0, a1, a2, a3) (forward_to_DmsgTextSubD_reset_member_indirect_stub)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void forward_to_DmsgTextSubD_reset_member_indirect_stub(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void TargetMenuEntry_dtor(struct o_10155100_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->f_0 = (uintptr_t)c_1033515c;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)((XI_AT(-4) Entry_ReleaseField4Zero((struct o_10019030_0 *)self, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(forward_to_DmsgTextSubD_reset_member_indirect_stub((uintptr_t)(&self->f_14), 0u, &pnx_callee_ecx, out_edx), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    CTkMenuPrimitive_set_base_vtable((uintptr_t *)self);
    return;
}

#undef forward_to_DmsgTextSubD_reset_member_indirect_stub

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuEntry_dtor(a0, a1, a2, a3) (XI_SP(a2) TargetMenuEntry_dtor((struct o_10155100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
