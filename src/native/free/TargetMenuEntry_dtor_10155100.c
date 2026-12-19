/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuEntry_dtor_10155100.h"
#include "CTkMenuPrimitive_set_base_vtable_10153f80.h"
#include "Entry_ReleaseField4Zero_10155140.h"
#include "forward_to_DmsgTextSubD_reset_member_indirect_stub_10154f30.h"

void TargetMenuEntry_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x1033515cu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((Entry_ReleaseField4Zero((uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((forward_to_DmsgTextSubD_reset_member_indirect_stub((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t4;
    CTkMenuPrimitive_set_base_vtable((uint32_t *)(uintptr_t)(uintptr_t)(self)); return;
}
