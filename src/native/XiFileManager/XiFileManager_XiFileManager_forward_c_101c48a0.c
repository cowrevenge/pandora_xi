/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c48a0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_c_101c48a0.h"
#include "XiFileImpl_XiFileImpl_request_path_write_101bfe30.h"

uint32_t XiFileManager_XiFileManager_forward_c(struct o_101c4840_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101bf7f0_1 *t1;
    if (((uint32_t)arg6) != 0u)
    {
        eax = (uint32_t)arg6;
    }
    else
    {
        eax = (uintptr_t)c_101c4d50;
    }
    t1 = self->f_4;
    arg6 = eax;
    {
        *out_edx = edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_path_write((struct o_101bedd0_0 *)t1, arg4, arg5, arg6, arg1, arg2, arg3, 0u, eax, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) XiFileManager_XiFileManager_forward_c((struct o_101c4840_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9)))
