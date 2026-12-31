/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d00 */
#define XI_TYPED
#include "XiFileManager_deleteUserDirectory_101c4d00.h"
#include "TextInputFiles_OpenHexPath_101c2dc0.h"

void XiFileManager_deleteUserDirectory(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XI_AT(0) TextInputFiles_OpenHexPath((struct o_101c2dc0_0 *)((struct o_101c4cc0_6 *)(*out_ecx)), (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_deleteUserDirectory(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_deleteUserDirectory((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
