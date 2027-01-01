/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4bc0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a_101c4bc0.h"
#include "XiFileImpl_XiFileImpl_request_named_file_size_101c21c0.h"

void XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    (XI_AT(0) XiFileImpl_XiFileImpl_request_named_file_size(((struct x_XiFileImpl *)(*out_ecx)), (*out_edx), in_eax, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
