/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_k_101c4bd0.h"
#include "XiFileImpl_XiFileImpl_request_user_file_delete_101c22a0.h"

uint32_t XiFileManager_XiFileManager_forward_k(struct XiFileManager *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t new_self = 0u;
new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    uint32_t result = XiFileImpl_XiFileImpl_request_user_file_delete(XI_CAST(struct XiFileImpl *, new_self), arg1, arg2, arg3, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));

    /* The tail-called function leaves eax and edx; cow_thiscall updates in_eax/(*out_edx). */
    *out_edx = (*out_edx);
    return result;
    return 0u;
}
