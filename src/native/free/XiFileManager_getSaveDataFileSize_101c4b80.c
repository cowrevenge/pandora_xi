/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4b80 */
#define XI_TYPED
#include "XiFileManager_getSaveDataFileSize_101c4b80.h"

/* not converted yet: TextInputFiles_GetFileSizeByName */
#ifdef XI_JUDGE32
#include "TextInputFiles_GetFileSizeByName_101c1f80.h"
#define TextInputFiles_GetFileSizeByName(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(TextInputFiles_GetFileSizeByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t TextInputFiles_GetFileSizeByName(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiFileManager_getSaveDataFileSize(uintptr_t param_1, uintptr_t param_2, struct o_101ba220_v7 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_3;
    *out_edx = param_2;
    *out_eax = ((uint32_t)TextInputFiles_GetFileSizeByName((uintptr_t)((struct o_101ba220_v8 *)(*out_ecx)), (*out_edx), (uintptr_t)((struct o_101ba220_v7 *)(*out_eax)), 0u, 0u, 0u, 0u, 0u, out_eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getSaveDataFileSize(a0, a1, a2, a3, a4, a5, a6) XiFileManager_getSaveDataFileSize((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101ba220_v7 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
