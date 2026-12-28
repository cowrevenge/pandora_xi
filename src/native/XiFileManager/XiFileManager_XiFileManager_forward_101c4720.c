/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4720 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_101c4720.h"

/* f_4 of struct o_101c4700_0 is a live object pointer that the 32-bit image
   squeezed into a 32-bit slot.  The true 64-bit build keeps that slot at real
   pointer width, so the object is read through this widened mirror rather than
   being narrowed back through uint32_t on the way out. */
struct o_101c4700_0_w64 {
    uint32_t  f_0;
    uintptr_t f_4;
};

/* not converted yet: XiFileImpl_XiFileImpl_request_file_delete */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_request_file_delete_101bf0d0.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_request_file_delete(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_file_delete)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiFileImpl_XiFileImpl_request_file_delete(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_file_delete)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_request_file_delete(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_XiFileImpl_request_file_delete(sp, ...) (XiFileImpl_XiFileImpl_request_file_delete)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward(struct o_101c4700_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    return ((uint32_t)XiFileImpl_XiFileImpl_request_file_delete(0, ((struct o_101c4700_0_w64 *)(uintptr_t)self)->f_4, arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, &pnx_callee_edx));
    return 0u;
}

#undef XiFileImpl_XiFileImpl_request_file_delete

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiFileManager_XiFileManager_forward((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7)))