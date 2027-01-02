/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4680 */
#define XI_TYPED
#include "XiFileManager_fileSystemUninit_101c4680.h"

uint32_t XiFileManager_fileSystemUninit(struct o_1015bc40_v133 *self)
{
    XI_ENTER
    struct o_101c4570_v0 *ecx;
    if (self->f_4 != 0)
    {
        ecx = self->f_4;
        XI_CALL_AT(0, (uintptr_t)ecx->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        self->f_4 = 0;
    }
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fileSystemUninit(a0, a1) (XI_SP(a1) XiFileManager_fileSystemUninit((struct o_1015bc40_v133 *)(uintptr_t)(a0)))
