/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a60 */
#define XI_TYPED
#include "XiFileManager_isReadingSysFile_101c4a60.h"

/* not converted yet: XiFileImpl_isReadingSysFile */
#ifdef XI_JUDGE32
#include "XiFileImpl_isReadingSysFile_101c15f0.h"
#ifdef XI_STACK
#define XiFileImpl_isReadingSysFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14) ((uintptr_t)(uint32_t)(XiFileImpl_isReadingSysFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiFileImpl_isReadingSysFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14) ((uintptr_t)(uint32_t)(XiFileImpl_isReadingSysFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiFileImpl_isReadingSysFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_isReadingSysFile(sp, ...) (XiFileImpl_isReadingSysFile)(__VA_ARGS__)
#endif
uint32_t XiFileManager_isReadingSysFile(struct o_1000f790_v127 *self, uint32_t in_eax, struct o_101c4a50_v0 *in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    return ((uint32_t)XiFileImpl_isReadingSysFile(0, (uintptr_t)in_edx, self->f_4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx));
    return 0u;
}

#undef XiFileImpl_isReadingSysFile

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_isReadingSysFile(a0, a1, a2, a3) (XI_SP(a3) XiFileManager_isReadingSysFile((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (struct o_101c4a50_v0 *)(uintptr_t)(a2)))
