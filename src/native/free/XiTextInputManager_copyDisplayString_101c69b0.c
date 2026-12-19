/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c69b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_copyDisplayString_101c69b0.h"

void XiTextInputManager_copyDisplayString(unsigned char *self, uint32_t in_edx)
{
;

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (12)))), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
}
