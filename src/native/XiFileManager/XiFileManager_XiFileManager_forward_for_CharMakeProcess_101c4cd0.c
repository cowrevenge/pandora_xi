/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4cd0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_CharMakeProcess_101c4cd0.h"

/* not converted yet: XiFileImpl_XiFileImpl_restart_file_thread */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_restart_file_thread_101c2c80.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_restart_file_thread(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_restart_file_thread)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiFileImpl_XiFileImpl_restart_file_thread(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_restart_file_thread)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_restart_file_thread(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiFileImpl_XiFileImpl_restart_file_thread(sp, ...) (XiFileImpl_XiFileImpl_restart_file_thread)(__VA_ARGS__)
#endif
void XiFileManager_XiFileManager_forward_for_CharMakeProcess(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((uint32_t)XiFileImpl_XiFileImpl_restart_file_thread(0, (uintptr_t)((struct o_101c4cd0_2 *)(*out_ecx)), 0u, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
    return;
}

#undef XiFileImpl_XiFileImpl_restart_file_thread

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_CharMakeProcess(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_XiFileManager_forward_for_CharMakeProcess((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
