/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c46e0 */
#define XI_TYPED
#include "XiFileManager_fn_101c46e0_101c46e0.h"

/* not converted yet: XiFileImpl_QueueLoad */
#ifdef XI_JUDGE32
#include "XiFileImpl_QueueLoad_101becc0.h"
#ifdef XI_STACK
#define XiFileImpl_QueueLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20) ((uintptr_t)(uint32_t)(XiFileImpl_QueueLoad)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define XiFileImpl_QueueLoad(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20) ((uintptr_t)(uint32_t)(XiFileImpl_QueueLoad)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t XiFileImpl_QueueLoad(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileImpl_QueueLoad(sp, ...) (XiFileImpl_QueueLoad)(__VA_ARGS__)
#endif
void XiFileManager_fn_101c46e0(uint32_t in_eax, uint32_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    ((uint32_t)XiFileImpl_QueueLoad(0, (uintptr_t)((struct x_XiFileImpl *)(*out_ecx)), (*out_edx), in_eax, arg_0x4, arg_0x8, arg_0xc, arg_0x10, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    return;
    return;
}

#undef XiFileImpl_QueueLoad

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fn_101c46e0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) XiFileManager_fn_101c46e0((a0), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
