/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cbd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_empty_vslot162_100cbd60.h"

void XiSkeletonActor_XiSkeletonActor_empty_vslot162(struct XiSkeletonActor *self, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((self->field_0x8d4) == 0u)
    {
        eax = (self->field_0x8d4);
        goto L_100cbd84;
    }
    eax = (self->field_0x8d4);
    if ((self->field_0x8e8) == 1u)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, 0x100cbde0u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    }
    self->field_0x8e8 = (uint8_t)(0u);
;
    return;
L_100cbd84: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x100cbde0u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u); return;
    return;
}
