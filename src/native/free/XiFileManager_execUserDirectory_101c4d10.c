/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d10 */
#define XI_TYPED
#include "XiFileManager_execUserDirectory_101c4d10.h"

/* not converted yet: XiFileImpl_fn_101c2e70 */
#ifdef XI_JUDGE32
#include "XiFileImpl_fn_101c2e70_101c2e70.h"
#ifdef XI_STACK
#define XiFileImpl_fn_101c2e70(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(XiFileImpl_fn_101c2e70)((a0), (struct XiFileImpl *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define XiFileImpl_fn_101c2e70(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(XiFileImpl_fn_101c2e70)((a0), (struct XiFileImpl *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t XiFileImpl_fn_101c2e70(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiFileImpl_fn_101c2e70(sp, ...) (XiFileImpl_fn_101c2e70)(__VA_ARGS__)
#endif
void XiFileManager_execUserDirectory(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((uint32_t)XiFileImpl_fn_101c2e70(0, 0x0u, (uintptr_t)((struct o_101c4cd0_2 *)(*out_ecx)), in_ebp, (*out_edx), in_esi, in_ebp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx));
    return;
    return;
}

#undef XiFileImpl_fn_101c2e70

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_execUserDirectory(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiFileManager_execUserDirectory((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
