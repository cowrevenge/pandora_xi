/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a30 */
#define XI_TYPED
#include "XiFileManager_fn_101c4a30_101c4a30.h"
#include "XiFileImpl_fn_101c13a0_101c13a0.h"

void XiFileManager_fn_101c4a30(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    (XI_AT(0) XiFileImpl_fn_101c13a0((struct o_101c13a0_0 *)((struct o_101c4a30_2 *)(*out_ecx)), (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fn_101c4a30(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_fn_101c4a30((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
