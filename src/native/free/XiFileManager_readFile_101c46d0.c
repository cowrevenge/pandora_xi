/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c46d0 */
#define XI_TYPED
#include "XiFileManager_readFile_101c46d0.h"
#include "XiFileImpl_readFile_101beba0.h"

void XiFileManager_readFile(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    (XI_AT(0) XiFileImpl_readFile(((struct x_XiFileImpl *)(*out_ecx)), (*out_edx), in_eax, arg_0x4, arg_0x8, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_readFile(a0, a1, a2, a3, a4, a5) (XI_SP(a1) XiFileManager_readFile((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
