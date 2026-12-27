/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c48a0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_c_101c48a0.h"
#include "XiFileImpl_XiFileImpl_request_path_write_101bfe30.h"

uint32_t XiFileManager_XiFileManager_forward_c(struct o_101c4700_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t arg4, uint32_t arg5, uint32_t arg6, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx = 0u;
    uintptr_t eax = arg6;
    if (((uint32_t)eax) == 0u)
    {
        eax = (uintptr_t)c_101c4d50;
    }
    ecx = (uintptr_t)self->f_4;
    uint32_t result = XiFileImpl_XiFileImpl_request_path_write(((struct o_101bf0d0_0 *)ecx), arg1, arg2, arg3, arg4, arg5, eax, 0u, eax, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_edx, &pnx_callee_esi);
    *out_edx = (*out_edx);
    return result;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) XiFileManager_XiFileManager_forward_c((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9))
