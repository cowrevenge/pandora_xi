/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a20 */
#define XI_TYPED
#include "XiFileManager_isReadingFileCB_101c4a20.h"
#include "XiFileImpl_isReadingFileCB_101c12d0.h"

uintptr_t XiFileManager_isReadingFileCB(uintptr_t in_eax, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    return ((XI_AT(0) XiFileImpl_isReadingFileCB((struct o_101c11f0_0 *)((struct o_101c4a10_3 *)(*out_ecx)), (*out_edx), in_eax, arg_0x4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_isReadingFileCB(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) XiFileManager_isReadingFileCB((uintptr_t)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
