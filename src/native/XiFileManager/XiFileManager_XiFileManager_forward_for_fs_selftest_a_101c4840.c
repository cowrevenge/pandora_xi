/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4840 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_a_101c4840.h"
#include "XiFileImpl_XiFileImpl_request_user_file_write_101bfaa0.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_a(struct o_101c4840_0 *self, uintptr_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uintptr_t arg5, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101bf7f0_1 *t1;
    if (arg5 != 0)
    {
        eax = arg5;
    }
    else
    {
        eax = (uintptr_t)c_101c4d50;
    }
    t1 = self->f_4;
    arg5 = eax;
    {
        reg_edx = in_edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_user_file_write((struct o_101bedd0_0 *)t1, arg3, arg4, arg5, arg0, arg1, arg2, 0u, 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) XiFileManager_XiFileManager_forward_for_fs_selftest_a((struct o_101c4840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8)))
