/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4bf0 */
#define XI_TYPED
#include "XiFileManager_getSysFileStat_101c4bf0.h"

/* not converted yet: TextInputFiles_SubmitPath3F4Kind5 */
#ifdef XI_JUDGE32
#include "TextInputFiles_SubmitPath3F4Kind5_101c2450.h"
#ifdef XI_STACK
#define TextInputFiles_SubmitPath3F4Kind5(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(TextInputFiles_SubmitPath3F4Kind5)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define TextInputFiles_SubmitPath3F4Kind5(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(TextInputFiles_SubmitPath3F4Kind5)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t TextInputFiles_SubmitPath3F4Kind5(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define TextInputFiles_SubmitPath3F4Kind5(sp, ...) (TextInputFiles_SubmitPath3F4Kind5)(__VA_ARGS__)
#endif
void XiFileManager_getSysFileStat(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    ((uint32_t)TextInputFiles_SubmitPath3F4Kind5(0, (uintptr_t)((struct o_101c2d90_3 *)(*out_ecx)), (*out_edx), in_eax, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u));
    return;
    return;
}

#undef TextInputFiles_SubmitPath3F4Kind5

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getSysFileStat(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_getSysFileStat((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
