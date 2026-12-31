/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4990 */
#define XI_TYPED
#include "XiFileManager_writeScreenShotFileNow_101c4990.h"

/* not converted yet: TextInputFiles_CreateDirAndWait */
#ifdef XI_JUDGE32
#include "TextInputFiles_CreateDirAndWait_101c09b0.h"
#ifdef XI_STACK
#define TextInputFiles_CreateDirAndWait(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(TextInputFiles_CreateDirAndWait)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define TextInputFiles_CreateDirAndWait(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(TextInputFiles_CreateDirAndWait)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t TextInputFiles_CreateDirAndWait(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_CreateDirAndWait(sp, ...) (TextInputFiles_CreateDirAndWait)(__VA_ARGS__)
#endif
void XiFileManager_writeScreenShotFileNow(uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((uint32_t)TextInputFiles_CreateDirAndWait(0, 0x0u, (uintptr_t)((void *)(*out_ecx)), in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
    return;
}

#undef TextInputFiles_CreateDirAndWait

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_writeScreenShotFileNow(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiFileManager_writeScreenShotFileNow((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
