/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubE_wraps_FreeStrings_10155500.h"
#include "CTkMenuPrimitive_set_base_vtable_10153f80.h"
#include "TargetMenu_FreeStrings_10155540.h"
#include "forward_to_DmsgTextSubH_reset_member_indirect_stub_10156bb0.h"

void TargetMenuSubE_wraps_FreeStrings(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x10335174u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((TargetMenu_FreeStrings((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((forward_to_DmsgTextSubH_reset_member_indirect_stub((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t4;
    CTkMenuPrimitive_set_base_vtable((uint32_t *)(uintptr_t)(uintptr_t)(self)); return;
}
