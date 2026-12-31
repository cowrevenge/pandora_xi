/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ca0 */
#define XI_TYPED
#include "XiFileManager_forward_indirect_101c4ca0.h"

/* not converted yet: XiFileImpl_XiFileImpl_request_install_path_read */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_request_install_path_read_101c2a80.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_request_install_path_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_install_path_read)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17)))
#else
#define XiFileImpl_XiFileImpl_request_install_path_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_install_path_read)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_request_install_path_read(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_XiFileImpl_request_install_path_read(sp, ...) (XiFileImpl_XiFileImpl_request_install_path_read)(__VA_ARGS__)
#endif
uint32_t XiFileManager_forward_indirect(struct o_101c4710_0 *self, struct x_menu_conf1 *arg1, uint32_t arg2, uint32_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (void)arg1;
    (void)arg2;
    (void)arg3;
    struct o_101bedd0_0 *new_ecx = self->f_4;
    return ((uint32_t)XiFileImpl_XiFileImpl_request_install_path_read(-16, (uintptr_t)new_ecx, (uintptr_t)arg1, arg2, arg3, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx));
    return 0u;
}

#undef XiFileImpl_XiFileImpl_request_install_path_read

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_forward_indirect(a0, a1, a2, a3, a4) (XI_SP(a4) XiFileManager_forward_indirect((struct o_101c4710_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3)))
