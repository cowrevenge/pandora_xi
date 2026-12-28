/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4710 */
#define XI_TYPED
#include "XiFileManager_readSysFile_101c4710.h"

/* not converted yet: XiFileImpl_readSysFile */
#ifdef XI_JUDGE32
#include "XiFileImpl_readSysFile_101befd0.h"
#ifdef XI_STACK
#define XiFileImpl_readSysFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17) ((uintptr_t)(uint32_t)(XiFileImpl_readSysFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17)))
#else
#define XiFileImpl_readSysFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17) ((uintptr_t)(uint32_t)(XiFileImpl_readSysFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t XiFileImpl_readSysFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_readSysFile(sp, ...) (XiFileImpl_readSysFile)(__VA_ARGS__)
#endif
uint32_t XiFileManager_readSysFile(struct o_101c4710_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    void *f_4 = (void *)(uintptr_t)self->f_4;
    return ((uint32_t)XiFileImpl_readSysFile(0, (uintptr_t)f_4, arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx));
    return 0u;
}

#undef XiFileImpl_readSysFile

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_readSysFile(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiFileManager_readSysFile((struct o_101c4710_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7)))