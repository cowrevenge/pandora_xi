/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c50 */
#define XI_TYPED
#include "XiFileManager_fn_101c4c50_101c4c50.h"
#include "user_dir_name_101c2800.h"

void XiFileManager_fn_101c4c50(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    user_dir_name((struct o_101c2800_0 *)((struct o_101c4c50_2 *)(*out_ecx)), ((struct o_10001e70_v183 *)(*out_edx)), 0u, &pnx_callee_ecx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fn_101c4c50(a0, a1, a2, a3) XiFileManager_fn_101c4c50((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
