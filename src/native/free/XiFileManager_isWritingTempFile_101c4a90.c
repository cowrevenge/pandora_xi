/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a90 */
#define XI_TYPED
#include "XiFileManager_isWritingTempFile_101c4a90.h"
#include "TextInputFiles_FindPath2F4Kind3_101c1820.h"

void XiFileManager_isWritingTempFile(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (XI_AT(0) TextInputFiles_FindPath2F4Kind3((struct o_101c1460_0 *)((struct o_101c2d90_3 *)(*out_ecx)), (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_isWritingTempFile(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_isWritingTempFile((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
