/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c48c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_forward_d_101c48c0.h"
#include "XiFileImpl_XiFileImpl_request_formatted_path_write_101bff40.h"

uint32_t XiFileManager_forward_d(struct XiFileManager *self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t pnx_sp0_src, uint32_t arg_0x18, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t new_self = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = a6;

    if (eax == 0u)
    {
        eax = 0x101c4d50u;
    }

    new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    arg_0x18 = (uint32_t)(eax);

    *out_ecx = new_self;

    const uint32_t result = XiFileImpl_XiFileImpl_request_formatted_path_write(XI_CAST(struct XiFileImpl *, new_self), a1, a2, a3, a4, a5, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_edx);

    return result;
    return eax;
}
