/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1180 */
#define XI_TYPED
#include "JpegScreenshot_WriteWithFileMngB_101d1180.h"

/* not converted yet: XiFileManager_copyFileToHost */
#ifdef XI_JUDGE32
#include "XiFileManager_copyFileToHost_101c4950.h"
#ifdef XI_STACK
#define XiFileManager_copyFileToHost(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) (XiFileManager_copyFileToHost)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define XiFileManager_copyFileToHost(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) (XiFileManager_copyFileToHost)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void XiFileManager_copyFileToHost(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_copyFileToHost(sp, ...) (XiFileManager_copyFileToHost)(__VA_ARGS__)
#endif
uint32_t JpegScreenshot_WriteWithFileMngB(struct o_101d1180_0 *arg1, uintptr_t arg2, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (arg1->f_8 == 0)
    {
        eax = arg1->f_8;
        goto L_101d11bc;
    }
    eax = arg1->f_8;
    if (((struct o_101d1180_v3 *)eax)->f_c == 0)
    {
        eax = ((struct o_101d1180_v3 *)eax)->f_c;
        goto L_101d11bc;
    }
    eax = ((struct o_101d1180_v3 *)eax)->f_c;
    if (g_104dfd98 == 0)
    {
        goto L_101d11bc;
    }
    edx = g_104dfd98;
    t1 = arg1->f_4;
    *out_eax = arg2;
    t2 = (XiFileManager_copyFileToHost(-24, g_10662dcc, arg2, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, arg2, t1, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if (((int32_t)t2) >= 0)
    {
        eax = (t2 & 0xffffff00u) | 1u;
        goto L_101d11be;
    }
    eax = (t2 & 0xffffff00u) | 1u;
L_101d11bc:;
    eax = (uint32_t)eax & 0xffffff00u;
L_101d11be:;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

#undef XiFileManager_copyFileToHost

/* the judge's shim includes this file and calls it with 32-bit words */
#define JpegScreenshot_WriteWithFileMngB(a0, a1, a2, a3) (XI_SP(a2) JpegScreenshot_WriteWithFileMngB((struct o_101d1180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
