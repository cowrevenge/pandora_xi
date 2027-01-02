/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c30 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_g_101c4c30.h"

/* not converted yet: XiFileImpl_XiFileImpl_get_file_name_buffer */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_get_file_name_buffer_101c2680.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_get_file_name_buffer(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_get_file_name_buffer)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiFileImpl_XiFileImpl_get_file_name_buffer(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_get_file_name_buffer)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_get_file_name_buffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiFileImpl_XiFileImpl_get_file_name_buffer(sp, ...) (XiFileImpl_XiFileImpl_get_file_name_buffer)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_g(struct x_XiFileManager *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    {
        reg_edx = in_edx;
        return ((uint32_t)XiFileImpl_XiFileImpl_get_file_name_buffer(0, (uintptr_t)self->m_fileImpl, arg_0x4, arg_0x8, arg_0xc, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, arg_0x4, arg_0x8, arg_0xc));
    }
}

#undef XiFileImpl_XiFileImpl_get_file_name_buffer

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_g(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiFileManager_XiFileManager_forward_for_fs_selftest_g((struct x_XiFileManager *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6)))
