/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4b30 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_icon_buffer_alloc_101c4b30.h"

/* not converted yet: XiFileImpl_XiFileImpl_wait_file_by_kind */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_wait_file_by_kind_101c1be0.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_wait_file_by_kind(sp, a0, a1, a2, a3, a4, a5, a7) (XiFileImpl_XiFileImpl_wait_file_by_kind)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define XiFileImpl_XiFileImpl_wait_file_by_kind(sp, a0, a1, a2, a3, a4, a5, a7) (XiFileImpl_XiFileImpl_wait_file_by_kind)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void XiFileImpl_XiFileImpl_wait_file_by_kind(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_XiFileImpl_wait_file_by_kind(sp, ...) (XiFileImpl_XiFileImpl_wait_file_by_kind)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_for_icon_buffer_alloc(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101c4710_0 *in0_ecx = ((struct o_101c4710_0 *)(*out_ecx));
    struct o_101c4710_0 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        XiFileImpl_XiFileImpl_wait_file_by_kind(0, (uintptr_t)self->f_4, arg_0x4, 0u, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebx);
        return 0u;
    }
}

#undef XiFileImpl_XiFileImpl_wait_file_by_kind

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_icon_buffer_alloc(a0, a1, a2, a3, a4) (XI_SP(a1) XiFileManager_XiFileManager_forward_for_icon_buffer_alloc((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
