/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a70 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_h_101c4a70.h"

/* not converted yet: XiFileImpl_XiFileImpl_check_request_done_first */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_check_request_done_first_101c16b0.h"
#define XiFileImpl_XiFileImpl_check_request_done_first(a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_check_request_done_first)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t XiFileImpl_XiFileImpl_check_request_done_first(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
uint32_t XiFileManager_XiFileManager_forward_h(struct o_101c4a00_0 *self, uint32_t in_eax, void *in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    return ((uint32_t)XiFileImpl_XiFileImpl_check_request_done_first((uintptr_t)in_edx, (uintptr_t)self->f_4, 0u, 0u, 0u, &pnx_callee_eax, (uintptr_t)&pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_h(a0, a1, a2, a3) XiFileManager_XiFileManager_forward_h((struct o_101c4a00_0 *)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a2))
