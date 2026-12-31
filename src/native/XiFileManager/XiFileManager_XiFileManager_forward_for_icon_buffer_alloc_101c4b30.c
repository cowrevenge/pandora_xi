/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4b30 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_icon_buffer_alloc_101c4b30.h"

/* not converted yet: XiFileImpl_XiFileImpl_wait_file_by_kind */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_wait_file_by_kind_101c1be0.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_wait_file_by_kind(sp, a0, a1, a2, a3, a4, a5, a7, ...) (XiFileImpl_XiFileImpl_wait_file_by_kind)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7))
#else
#define XiFileImpl_XiFileImpl_wait_file_by_kind(sp, a0, a1, a2, a3, a4, a5, a7, ...) (XiFileImpl_XiFileImpl_wait_file_by_kind)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiFileImpl_XiFileImpl_wait_file_by_kind(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiFileImpl_XiFileImpl_wait_file_by_kind(sp, ...) (XiFileImpl_XiFileImpl_wait_file_by_kind)(__VA_ARGS__)
#endif
void XiFileManager_XiFileManager_forward_for_icon_buffer_alloc(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    XiFileImpl_XiFileImpl_wait_file_by_kind(0, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct x_menu_conf1 *)(*out_edx)), 0u, 0u, 0u, 0u, &pnx_callee_ebx, (uintptr_t)((struct x_menu_conf1 *)(*out_edx)));
    return;
    return;
}

#undef XiFileImpl_XiFileImpl_wait_file_by_kind

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_icon_buffer_alloc(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_XiFileManager_forward_for_icon_buffer_alloc((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
