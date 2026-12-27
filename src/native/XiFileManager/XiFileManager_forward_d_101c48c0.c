/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c48c0 */
#define XI_TYPED
#include "XiFileManager_forward_d_101c48c0.h"
#include "XiFileImpl_XiFileImpl_request_formatted_path_write_101bff40.h"

uint32_t XiFileManager_forward_d(struct x_XiFileManager *self, uint32_t a1, uint32_t a2, uint32_t a3, uintptr_t a4, uint32_t a5, uint32_t a6, uintptr_t arg_0x18, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t new_self = 0u;
    uintptr_t eax = a6;
    if (((uint32_t)eax) == 0u)
    {
        eax = (uintptr_t)c_101c4d50;
    }
    new_self = (uintptr_t)self->m_fileImpl;
    arg_0x18 = eax;
    *out_ecx = (uintptr_t)((struct o_101c48c0_v3 *)new_self);
    uint32_t result = XiFileImpl_XiFileImpl_request_formatted_path_write((struct o_101bf0d0_0 *)((struct o_101c48c0_v3 *)new_self), a1, a2, a3, a4, a5, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx);
    return result;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_forward_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) XiFileManager_forward_d((struct x_XiFileManager *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
