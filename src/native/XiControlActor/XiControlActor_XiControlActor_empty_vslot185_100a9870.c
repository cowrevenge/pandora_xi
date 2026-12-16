/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_empty_vslot185_100a9870.h"
#include "XiControlActor_XiControlActor_start_magic_resource_read_100a98d0.h"

void XiControlActor_XiControlActor_empty_vslot185(struct XiControlActor *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    ;

    t1 = arg_0x4 + 0x11323u;
    arg_0x4 = (uint32_t)(t1);
    XiControlActor_XiControlActor_start_magic_resource_read(XI_PTRP(struct XiControlActor *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, arg_0xc, t1, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx); return;
}
