/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c30 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_g_101c4c30.h"

/* not converted yet: XiFileImpl_XiFileImpl_get_file_name_buffer */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_get_file_name_buffer_101c2680.h"
#define XiFileImpl_XiFileImpl_get_file_name_buffer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_get_file_name_buffer)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
extern uintptr_t XiFileImpl_XiFileImpl_get_file_name_buffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_g(struct o_101c4bb0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    return ((uint32_t)XiFileImpl_XiFileImpl_get_file_name_buffer((uintptr_t)self->f_4, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, arg_0x4, arg_0x8, arg_0xc));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_g(a0, a1, a2, a3, a4, a5, a6) XiFileManager_XiFileManager_forward_for_fs_selftest_g((struct o_101c4bb0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6))
