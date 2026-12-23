/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c48a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_c_101c48a0.h"
#include "XiFileImpl_XiFileImpl_request_path_write_101bfe30.h"

uint32_t XiFileManager_XiFileManager_forward_c(struct XiFileManager *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t ecx = 0u;
uint32_t eax = arg6;

    if (eax == 0u)
    {
        eax = 0x101c4d50u;
    }

    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    /* The original stores the possibly-defaulted sixth argument back into
       [esp + 0x18] before tail-jumping.  The callee will read it from the
       stack, so pass the modified value to the tail call. */
    uint32_t result = XiFileImpl_XiFileImpl_request_path_write(XI_CAST(struct XiFileImpl *, ecx), arg1, arg2, arg3, arg4, arg5, eax, 0u, eax, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    /* Preserve whatever edx the tail-called function leaves behind. */
    *out_edx = (*out_edx);

    return result;
    return eax;
}
