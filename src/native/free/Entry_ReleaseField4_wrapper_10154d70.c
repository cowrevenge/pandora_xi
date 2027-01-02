/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154d70 */
#define XI_TYPED
#include "Entry_ReleaseField4_wrapper_10154d70.h"
#include "CTkMenuPrimitive_set_base_vtable_10153f80.h"
#include "Entry_ReleaseField4_10154db0.h"
#include "forward_to_DmsgText_reset_member_indirect_stub_10154a80.h"

uint32_t Entry_ReleaseField4_wrapper(struct o_10154d70_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->f_0 = (uintptr_t)c_1033512c;
    {
        *out_edx = in_edx;
        t1 = (XI_AT(-8) Entry_ReleaseField4((uintptr_t)self, reg_eax, out_edx));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_edx = edx;
    t3 = forward_to_DmsgText_reset_member_indirect_stub((struct o_10154a80_0 *)(&self->f_10), (uint32_t)reg_eax, &reg_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        CTkMenuPrimitive_set_base_vtable((struct o_10004ed0_0 *)self);
        return 0u;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_ReleaseField4_wrapper(a0, a1, a2, a3) (XI_SP(a2) Entry_ReleaseField4_wrapper((struct o_10154d70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
