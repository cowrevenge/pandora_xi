/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ba0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24_101c4ba0.h"

/* not converted yet: XiFileImpl_fn_101c2030 */
#ifdef XI_JUDGE32
#include "XiFileImpl_fn_101c2030_101c2030.h"
#define XiFileImpl_fn_101c2030(a0, a2, a3, a4) (XiFileImpl_fn_101c2030)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiFileImpl_fn_101c2030(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XiFileImpl_fn_101c2030((*out_ecx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24(a0, a1, a2, a3) XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
