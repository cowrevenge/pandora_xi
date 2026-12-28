/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c49c0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_f_101c49c0.h"

/* not converted yet: XiFileImpl_XiFileImpl_request_open_by_kind */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_request_open_by_kind_101c0e30.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_request_open_by_kind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_open_by_kind)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiFileImpl_XiFileImpl_request_open_by_kind(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_open_by_kind)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_request_open_by_kind(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_XiFileImpl_request_open_by_kind(sp, ...) (XiFileImpl_XiFileImpl_request_open_by_kind)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_f(struct o_101c49c0_0 *self, uintptr_t a1, struct x_menu_conf1 *a2, uint32_t a3, uint32_t a4, uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t new_this = 0u;
    new_this = (uintptr_t)self->f_4;
    uint32_t result = ((uint32_t)XiFileImpl_XiFileImpl_request_open_by_kind(-20, (uintptr_t)((struct o_101c49c0_v0 *)new_this), a1, (uintptr_t)a2, a3, a4, 0u, 0u, 0u, out_edx));
    return result;
    return 0u;
}

#undef XiFileImpl_XiFileImpl_request_open_by_kind

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_f(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) XiFileManager_XiFileManager_forward_f((struct o_101c49c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
