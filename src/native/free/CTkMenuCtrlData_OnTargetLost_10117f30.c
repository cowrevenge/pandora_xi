/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_OnTargetLost_10117f30.h"

void CTkMenuCtrlData_OnTargetLost(unsigned char *self, uint32_t *out_ecx)
{
const uint32_t obj = xi_ld32(self + (12));
    if (obj == 0) {
        return;
    }
    const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
    const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (52));
    *out_ecx = obj;
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);
}
