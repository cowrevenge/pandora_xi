/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a60 */
#define XI_TYPED
#include "XiFileManager_isReadingSysFile_101c4a60.h"
#include "XiFileImpl_isReadingSysFile_101c15f0.h"

uint32_t XiFileManager_isReadingSysFile(struct o_10029f50_0 *self, uint32_t in_eax, struct o_101c2d90_3 *in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    return (XI_AT(0) XiFileImpl_isReadingSysFile((struct o_101c1460_0 *)in_edx, self->f_4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_isReadingSysFile(a0, a1, a2, a3) (XI_SP(a3) XiFileManager_isReadingSysFile((struct o_10029f50_0 *)(uintptr_t)(a0), (a1), (struct o_101c2d90_3 *)(uintptr_t)(a2)))
