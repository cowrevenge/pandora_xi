/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a00 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_g_101c4a00.h"

/* not converted yet: XiFileImpl_XiFileImpl_wait_file_exists */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_wait_file_exists_101c1150.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_wait_file_exists(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_wait_file_exists)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define XiFileImpl_XiFileImpl_wait_file_exists(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_wait_file_exists)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_wait_file_exists(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_XiFileImpl_wait_file_exists(sp, ...) (XiFileImpl_XiFileImpl_wait_file_exists)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_g(struct o_101c4a00_0 *self, uint32_t in_eax, struct o_101c49c0_v0 *in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    return ((uint32_t)XiFileImpl_XiFileImpl_wait_file_exists(0, (uintptr_t)in_edx, (uintptr_t)self->f_4, 0u, 0u, 0u, &pnx_callee_edx));
    return 0u;
}

#undef XiFileImpl_XiFileImpl_wait_file_exists

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_g(a0, a1, a2, a3) (XI_SP(a3) XiFileManager_XiFileManager_forward_g((struct o_101c4a00_0 *)(uintptr_t)(a0), (a1), (struct o_101c49c0_v0 *)(uintptr_t)(a2)))
