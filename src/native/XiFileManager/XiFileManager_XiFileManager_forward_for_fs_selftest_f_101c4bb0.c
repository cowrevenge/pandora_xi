/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4bb0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_f_101c4bb0.h"

/* not converted yet: XiFileImpl_XiFileImpl_request_named_file_write */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_request_named_file_write_101c2050.h"
#define XiFileImpl_XiFileImpl_request_named_file_write(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_named_file_write)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
extern uintptr_t XiFileImpl_XiFileImpl_request_named_file_write(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_f(struct o_101c4bb0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return ((uint32_t)XiFileImpl_XiFileImpl_request_named_file_write((uintptr_t)self->f_4, arg_0x4, arg_0x8, 0u, 0u, 0u, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, (uintptr_t)&pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)&pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_f(a0, a1, a2, a3, a4, a5) XiFileManager_XiFileManager_forward_for_fs_selftest_f((struct o_101c4bb0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5))
