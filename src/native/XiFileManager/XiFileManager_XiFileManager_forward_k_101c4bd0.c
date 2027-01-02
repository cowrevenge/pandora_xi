/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4bd0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_k_101c4bd0.h"
#include "XiFileImpl_XiFileImpl_request_user_file_delete_101c22a0.h"

uintptr_t XiFileManager_XiFileManager_forward_k(struct o_101c4700_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t eax, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    {
        *out_edx = edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_user_file_delete((struct o_101bedd0_0 *)self->f_4, arg1, arg2, arg3, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_k(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) XiFileManager_XiFileManager_forward_k((struct o_101c4700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
