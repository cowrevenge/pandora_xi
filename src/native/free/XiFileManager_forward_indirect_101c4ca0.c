/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_forward_indirect_101c4ca0.h"

uint32_t XiFileManager_forward_indirect(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
(void)arg1; (void)arg2; (void)arg3;
    const uint32_t new_ecx = xi_ld32(self + (4));
    return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c2a80u)(arg1, arg2, arg3);
    return 0u;
}
