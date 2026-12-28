/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4880 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_c_101c4880.h"

/* not converted yet: XiFileImpl_XiFileImpl_request_sys_file_write */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_request_sys_file_write_101bfd00.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_request_sys_file_write(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_sys_file_write)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define XiFileImpl_XiFileImpl_request_sys_file_write(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_sys_file_write)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_request_sys_file_write(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiFileImpl_XiFileImpl_request_sys_file_write(sp, ...) (XiFileImpl_XiFileImpl_request_sys_file_write)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_c(struct o_101c4700_0 *self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_101c4700_v0 *new_self;
    uintptr_t callback;

    /* f_4 carries a real object pointer: keep it in a real pointer slot */
    new_self = (struct o_101c4700_v0 *)(uintptr_t)self->f_4;

    /* the callback arrives in a widened pointer-sized slot, never a 32-bit word */
    callback = (uintptr_t)a6;
    if (callback == 0u)
    {
        callback = (uintptr_t)c_101c4d50;
    }

    return (uint32_t)XiFileImpl_XiFileImpl_request_sys_file_write(-28, (uintptr_t)new_self, a1, a2, a3, a4, a5, callback, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi);
}

#undef XiFileImpl_XiFileImpl_request_sys_file_write

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_c(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) XiFileManager_XiFileManager_forward_for_fs_selftest_c((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6)))