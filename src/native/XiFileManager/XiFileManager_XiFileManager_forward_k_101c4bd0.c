/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4bd0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_k_101c4bd0.h"

/* not converted yet: XiFileImpl_XiFileImpl_request_user_file_delete */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_request_user_file_delete_101c22a0.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_request_user_file_delete(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_user_file_delete)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16)))
#else
#define XiFileImpl_XiFileImpl_request_user_file_delete(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_user_file_delete)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_request_user_file_delete(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_XiFileImpl_request_user_file_delete(sp, ...) (XiFileImpl_XiFileImpl_request_user_file_delete)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_k(struct o_101c49c0_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t eax, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    {
        *out_edx = edx;
        return ((uint32_t)XiFileImpl_XiFileImpl_request_user_file_delete(0, (uintptr_t)self->f_4, arg1, arg2, arg3, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    }
}

#undef XiFileImpl_XiFileImpl_request_user_file_delete

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_k(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) XiFileManager_XiFileManager_forward_k((struct o_101c49c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
