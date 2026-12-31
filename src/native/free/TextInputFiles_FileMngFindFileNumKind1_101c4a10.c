/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a10 */
#define XI_TYPED
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"

/* not converted yet: TextInputFiles_FindFileNumKind1 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FindFileNumKind1_101c11f0.h"
#ifdef XI_STACK
#define TextInputFiles_FindFileNumKind1(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17) ((uintptr_t)(uint32_t)(TextInputFiles_FindFileNumKind1)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define TextInputFiles_FindFileNumKind1(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17) ((uintptr_t)(uint32_t)(TextInputFiles_FindFileNumKind1)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t TextInputFiles_FindFileNumKind1(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FindFileNumKind1(sp, ...) (TextInputFiles_FindFileNumKind1)(__VA_ARGS__)
#endif
void TextInputFiles_FileMngFindFileNumKind1(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    ((uint32_t)TextInputFiles_FindFileNumKind1(0, (uintptr_t)((struct o_101c11f0_0 *)(*out_ecx)), (*out_edx), in_eax, arg_0x4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    return;
    return;
}

#undef TextInputFiles_FindFileNumKind1

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngFindFileNumKind1(a0, a1, a2, a3, a4) (XI_SP(a1) TextInputFiles_FileMngFindFileNumKind1((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
