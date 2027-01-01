/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4940 */
#define XI_TYPED
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"

/* not converted yet: TextInputFiles_SubmitPath3F4Kind3 */
#ifdef XI_JUDGE32
#include "TextInputFiles_SubmitPath3F4Kind3_101c0630.h"
#ifdef XI_STACK
#define TextInputFiles_SubmitPath3F4Kind3(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19) ((uintptr_t)(uint32_t)(TextInputFiles_SubmitPath3F4Kind3)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define TextInputFiles_SubmitPath3F4Kind3(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19) ((uintptr_t)(uint32_t)(TextInputFiles_SubmitPath3F4Kind3)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t TextInputFiles_SubmitPath3F4Kind3(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_SubmitPath3F4Kind3(sp, ...) (TextInputFiles_SubmitPath3F4Kind3)(__VA_ARGS__)
#endif
void TextInputFiles_FileMngSubmitPath3F4Kind3(uintptr_t in_eax, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((uint32_t)TextInputFiles_SubmitPath3F4Kind3(0, (uintptr_t)((struct o_101c4940_4 *)(*out_ecx)), (*out_edx), in_eax, arg_0x4, arg_0x8, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
    return;
}

#undef TextInputFiles_SubmitPath3F4Kind3

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngSubmitPath3F4Kind3(a0, a1, a2, a3, a4, a5) (XI_SP(a1) TextInputFiles_FileMngSubmitPath3F4Kind3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
