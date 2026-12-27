/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244900 */
#define XI_TYPED
#include "XiFileManager_getUserFileSize_wrapper_10244900.h"

/* not converted yet: XiFileManager_getUserFileSize */
#ifdef XI_JUDGE32
#include "XiFileManager_getUserFileSize_101c4b60.h"
#ifdef XI_STACK
#define XiFileManager_getUserFileSize(sp, a0, a2, a3) (XiFileManager_getUserFileSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiFileManager_getUserFileSize(sp, a0, a2, a3) (XiFileManager_getUserFileSize)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiFileManager_getUserFileSize(uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_getUserFileSize(sp, ...) (XiFileManager_getUserFileSize)(__VA_ARGS__)
#endif
uint32_t XiFileManager_getUserFileSize_wrapper(uint32_t arg1, struct o_10025260_v32 *arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg2->f_8;
    *out_eax = t1;
    t2 = (XiFileManager_getUserFileSize(-12, 0u, &pnx_callee_ecx, out_edx), 0u);
    t3 = ((t2 * 2u) + arg2->f_4) + 0x80u;
    arg2->f_4 = t3;
    *out_edx = (t2 * 2u) + 0x80u;
    return (t3 & 0xffffff00u) | 1u;
    return 0u;
}

#undef XiFileManager_getUserFileSize

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getUserFileSize_wrapper(a0, a1, a2, a3, a4) (XI_SP(a2) XiFileManager_getUserFileSize_wrapper((a0), (struct o_10025260_v32 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
