/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_forward_100cf1c0.h"
#include "XiSkeletonActor_XiSkeletonActor_part_flag_is_set_100d61f0.h"

void XiSkeletonActor_XiSkeletonActor_forward(struct XiSkeletonActor *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
arg_0x4 = (uint32_t)(0u);
    XiSkeletonActor_XiSkeletonActor_part_flag_is_set(XI_PTRP(uint32_t *, self), in_edx, in_eax, 0u, pnx_esp, &pnx_callee_edx); return;
    return;
}
