/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a80 */
#define XI_TYPED
#include "XiFileManager_isWritingUserFile_101c4a80.h"
#include "TextInputFiles_FindPathKind3_101c1750.h"

void XiFileManager_isWritingUserFile(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(0) TextInputFiles_FindPathKind3((struct o_101c1460_0 *)((struct o_101c4a40_2 *)(*out_ecx)), (*out_edx), in_eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_isWritingUserFile(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_isWritingUserFile((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
