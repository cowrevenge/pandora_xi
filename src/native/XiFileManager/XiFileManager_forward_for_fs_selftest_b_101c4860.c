/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4860 */
#define XI_TYPED
#include "XiFileManager_forward_for_fs_selftest_b_101c4860.h"
#include "XiFileImpl_XiFileImpl_request_temp_file_write_101bfbd0.h"

uint32_t XiFileManager_forward_for_fs_selftest_b(struct o_101c4840_0 *self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uintptr_t a5, uint32_t arg_0x18, uint32_t in_edx)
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
    struct o_101bedd0_0 *t1;
    if (a5 != 0)
    {
        eax = a5;
    }
    else
    {
        eax = (uintptr_t)c_101c4d50;
    }
    t1 = self->f_4;
    a5 = eax;
    {
        reg_edx = in_edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_temp_file_write(t1, a3, a4, a5, a0, a1, a2, 0u, 0u, 0u, eax, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_forward_for_fs_selftest_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) XiFileManager_forward_for_fs_selftest_b((struct o_101c4840_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9)))
