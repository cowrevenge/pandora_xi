/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c46f0 */
#define XI_TYPED
#include "XiFileManager_readUserFile_101c46f0.h"
#include "XiFileImpl_readUserFile_101bedd0.h"

void XiFileManager_readUserFile(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(0) XiFileImpl_readUserFile((struct o_101bedd0_0 *)((struct o_101bf7f0_1 *)(*out_ecx)), (uint32_t)(*out_edx), in_eax, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_readUserFile(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) XiFileManager_readUserFile((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
