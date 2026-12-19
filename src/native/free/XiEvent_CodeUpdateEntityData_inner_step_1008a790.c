/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeUpdateEntityData_inner_step_1008a790.h"

void XiEvent_CodeUpdateEntityData_inner_step(unsigned char *self, uint32_t ecx)
{
const uint32_t member = xi_ld32(self + (160));
    if (member == 0u)
    {
        return;
    }

    const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, member) + (0));
    const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (556));

    /* Original tail jump preserves ecx = member and the incoming stack. */
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(member));
}
