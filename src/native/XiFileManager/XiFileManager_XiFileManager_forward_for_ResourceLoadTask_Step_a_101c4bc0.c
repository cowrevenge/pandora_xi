/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4bc0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a_101c4bc0.h"
#include "XiFileImpl_XiFileImpl_request_named_file_size_101c21c0.h"

uint32_t XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4, uintptr_t arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_101c46d0_4 *in0_ecx = ((struct o_101c46d0_4 *)(*out_ecx));
    struct o_101c46d0_4 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) XiFileImpl_XiFileImpl_request_named_file_size((struct o_101beba0_0 *)self->f_4, arg_0x4, arg_0x8, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a(a0, a1, a2, a3, a4, a5) (XI_SP(a1) XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
