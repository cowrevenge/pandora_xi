/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ba0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24_101c4ba0.h"
#include "XiFileImpl_fn_101c2030_101c2030.h"

uintptr_t XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    return ((XI_AT(0) XiFileImpl_fn_101c2030((*out_ecx), &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) XiFileManager_XiFileManager_forward_to_TextInputFiles_GetFileSize24((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
