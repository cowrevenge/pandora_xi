/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c46e0 */
#define XI_TYPED
#include "XiFileManager_fn_101c46e0_101c46e0.h"
#include "XiFileImpl_QueueLoad_101becc0.h"

void XiFileManager_fn_101c46e0(uint32_t in_eax, uint32_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    (XI_AT(0) XiFileImpl_QueueLoad(((struct x_XiFileImpl *)(*out_ecx)), (uint32_t)(*out_edx), in_eax, arg_0x4, arg_0x8, arg_0xc, arg_0x10, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fn_101c46e0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) XiFileManager_fn_101c46e0((a0), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
