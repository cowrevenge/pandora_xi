/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_forward_for_fs_selftest_b_101c4860.h"
#include "XiFileImpl_XiFileImpl_request_temp_file_write_101bfbd0.h"

uint32_t XiFileManager_forward_for_fs_selftest_b(struct XiFileManager *self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t pnx_sp0_src, uint32_t arg_0x18)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t new_self = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = a5;

    if (eax == 0u)
    {
        eax = 0x101c4d50u;
    }

    new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    arg_0x18 = (uint32_t)(eax);

    return XiFileImpl_XiFileImpl_request_temp_file_write(XI_CAST(struct XiFileImpl *, new_self), a0, a1, a2, a3, a4, eax, 0u, 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi);
    return eax;
}
