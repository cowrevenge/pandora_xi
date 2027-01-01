/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c47c0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_b_101c47c0.h"

/* not converted yet: XiFileImpl_XiFileImpl_wait_file_delete */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_wait_file_delete_101bf640.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_wait_file_delete(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_wait_file_delete)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define XiFileImpl_XiFileImpl_wait_file_delete(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_wait_file_delete)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_wait_file_delete(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define XiFileImpl_XiFileImpl_wait_file_delete(sp, ...) (XiFileImpl_XiFileImpl_wait_file_delete)(__VA_ARGS__)
#endif
void XiFileManager_XiFileManager_forward_b(uintptr_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((uint32_t)XiFileImpl_XiFileImpl_wait_file_delete(0, (uintptr_t)((struct o_101c2030_3 *)(*out_ecx)), (uint32_t)(*out_edx), in_eax, arg_0x4, arg_0x8, 0u, 0u, 0u));
    return;
    return;
}

#undef XiFileImpl_XiFileImpl_wait_file_delete

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_b(a0, a1, a2, a3, a4, a5) (XI_SP(a1) XiFileManager_XiFileManager_forward_b((uintptr_t)(uintptr_t)(a0), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
