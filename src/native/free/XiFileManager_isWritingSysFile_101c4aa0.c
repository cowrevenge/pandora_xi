/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4aa0 */
#define XI_TYPED
#include "XiFileManager_isWritingSysFile_101c4aa0.h"
#include "TextInputFiles_FindPath3F4Kind3_101c18e0.h"

void XiFileManager_isWritingSysFile(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    (XI_AT(0) TextInputFiles_FindPath3F4Kind3((struct o_101c1460_0 *)((struct o_101c2d90_3 *)(*out_ecx)), (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_isWritingSysFile(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_isWritingSysFile((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
