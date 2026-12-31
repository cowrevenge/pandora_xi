/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d10c0 */
#define XI_TYPED
#include "JpegScreenshot_WriteWithFileMngA_101d10c0.h"

/* not converted yet: XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile */
#ifdef XI_JUDGE32
#include "XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile_101c49a0.h"
#ifdef XI_STACK
#define XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile(sp, ...) (XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile)(__VA_ARGS__)
#endif
uintptr_t JpegScreenshot_WriteWithFileMngA(uint32_t pnx_entry, struct o_101d10c0_1 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d10ce;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d10d5;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d10df;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d10fc;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_101d10fe;
        default:
            break;
    }
E_101d10c0:;
    if (arg1->f_8 == 0)
    {
        eax = arg1->f_8;
        goto L_101d10fc;
    }
    eax = arg1->f_8;
E_101d10ce:;
    if (((struct o_101d10c0_v13 *)eax)->f_c == 0)
    {
        eax = ((struct o_101d10c0_v13 *)eax)->f_c;
        goto L_101d10fc;
    }
    eax = ((struct o_101d10c0_v13 *)eax)->f_c;
E_101d10d5:;
    if (g_104dfd98 == 0)
    {
        goto L_101d10fc;
    }
    edx = g_104dfd98;
E_101d10df:;
    t1 = arg1->f_4;
    *out_eax = arg2;
    t2 = (XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile(-24, g_10662dcc, arg2, 0u, 0u, 0u, 0u, arg2, t1, &pnx_callee_ecx, out_edx), 0u);
    if (((int32_t)t2) >= 0)
    {
        eax = (t2 & 0xffffff00u) | 1u;
        goto L_101d10fe;
    }
    eax = (t2 & 0xffffff00u) | 1u;
L_101d10fc:;
E_101d10fc:;
    eax = (uint32_t)eax & 0xffffff00u;
L_101d10fe:;
E_101d10fe:;
    *out_ebx = in_ebx;
    return eax;
    return eax;
}

#undef XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define JpegScreenshot_WriteWithFileMngA(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) JpegScreenshot_WriteWithFileMngA(((a0) == 0x101d10ceu ? 1u : (a0) == 0x101d10d5u ? 2u : (a0) == 0x101d10dfu ? 3u : (a0) == 0x101d10fcu ? 4u : (a0) == 0x101d10feu ? 5u : 0u), (struct o_101d10c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
