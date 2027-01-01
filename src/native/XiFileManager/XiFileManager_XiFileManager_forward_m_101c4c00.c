/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c00 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_m_101c4c00.h"

/* not converted yet: XiFileImpl_XiFileImpl_wait_file_rename */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_wait_file_rename_101c2520.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_wait_file_rename(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_wait_file_rename)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiFileImpl_XiFileImpl_wait_file_rename(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_wait_file_rename)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_wait_file_rename(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_XiFileImpl_wait_file_rename(sp, ...) (XiFileImpl_XiFileImpl_wait_file_rename)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_m(struct o_101c49c0_0 *self, uint32_t arg0, uint32_t arg1, uint32_t ecx, uint32_t in_edx)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    {
        reg_edx = in_edx;
        return ((uint32_t)XiFileImpl_XiFileImpl_wait_file_rename(0, (uintptr_t)self->f_4, arg0, arg1, 0u, reg_edi, reg_esi, &reg_edx));
    }
}

#undef XiFileImpl_XiFileImpl_wait_file_rename

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_m(a0, a1, a2, a3, a4, a5) (XI_SP(a4) XiFileManager_XiFileManager_forward_m((struct o_101c49c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5)))
