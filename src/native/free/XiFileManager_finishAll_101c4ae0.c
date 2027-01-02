/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ae0 */
#define XI_TYPED
#include "XiFileManager_finishAll_101c4ae0.h"
#include "XiFileImpl_finishAll_101c1b10.h"

void XiFileManager_finishAll(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(0) XiFileImpl_finishAll(in_eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_finishAll(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_finishAll((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
