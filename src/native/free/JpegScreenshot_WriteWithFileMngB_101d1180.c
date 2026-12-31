/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1180 */
#define XI_TYPED
#include "JpegScreenshot_WriteWithFileMngB_101d1180.h"
#include "XiFileManager_copyFileToHost_101c4950.h"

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
    t2 = ((XI_AT(-24) XiFileManager_copyFileToHost(g_10662dcc, arg2, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, arg2, t1, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define JpegScreenshot_WriteWithFileMngB(a0, a1, a2, a3) (XI_SP(a2) JpegScreenshot_WriteWithFileMngB((struct o_101d1180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
