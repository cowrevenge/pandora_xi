/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1180 */
#define XI_TYPED
#include "JpegScreenshot_WriteWithFileMngB_101d1180.h"
#include "XiFileManager_copyFileToHost_101c4950.h"

uint32_t JpegScreenshot_WriteWithFileMngB(struct o_101d1180_0 *arg1, uintptr_t arg2, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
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
    {
        l_c.f_0 = eax;
        l_8.f_0 = 0u;
        reg_ecx = g_10662dcc;
        (XI_AT(-24) XiFileManager_copyFileToHost(0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, arg2, t1, &reg_ecx, &reg_edx));
        t2 = 0u;
    }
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
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define JpegScreenshot_WriteWithFileMngB(a0, a1, a2, a3) (XI_SP(a2) JpegScreenshot_WriteWithFileMngB((struct o_101d1180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
