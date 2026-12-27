/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155320 */
#define XI_TYPED
#include "TargetMenuSubD_wraps_FreeBuffer_10155320.h"
#include "CTkMenuPrimitive_set_base_vtable_10153f80.h"
#include "TargetMenu_FreeBuffer_10155360.h"

/* not converted yet: forward_to_text_reset_member_indirect_stub */
#ifdef XI_JUDGE32
#include "forward_to_text_reset_member_indirect_stub_10156970.h"
#define forward_to_text_reset_member_indirect_stub(a0, a1, a2, a3) (forward_to_text_reset_member_indirect_stub)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void forward_to_text_reset_member_indirect_stub(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void TargetMenuSubD_wraps_FreeBuffer(struct o_10155320_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    self->f_0 = (uintptr_t)c_10335168;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)((XI_AT(-4) TargetMenu_FreeBuffer((uintptr_t)self, 0u, out_edx)), 0u));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(forward_to_text_reset_member_indirect_stub((uintptr_t)(&self->f_c), 0u, &pnx_callee_ecx, out_edx), 0u));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    CTkMenuPrimitive_set_base_vtable((uintptr_t *)self);
    return;
}

#undef forward_to_text_reset_member_indirect_stub

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubD_wraps_FreeBuffer(a0, a1, a2, a3) (XI_SP(a2) TargetMenuSubD_wraps_FreeBuffer((struct o_10155320_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
