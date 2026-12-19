/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_Release_10074ab0.h"
#include "CMoTask_DetachAndRecycle_10074ad0.h"

uint32_t CMoTask_Release(unsigned char *self, uint32_t in_eax, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t flag = xi_ld8(self + (32));

    if (flag != 0u)
    {
        const uint32_t vtable = xi_ld32(self + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (24));

        *out_eax = vtable;
        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
        return in_eax;
    }

    *out_eax = (in_eax & 0xFFFFFF00u) | (flag & 0xFFu);
    (CMoTask_DetachAndRecycle((unsigned char *)(uintptr_t)(uintptr_t)(self), 1u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return in_eax;
    return 0u;
}
