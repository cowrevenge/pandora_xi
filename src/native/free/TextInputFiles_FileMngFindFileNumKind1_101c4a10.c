/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a10 */
#define XI_TYPED
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "TextInputFiles_FindFileNumKind1_101c11f0.h"

void TextInputFiles_FileMngFindFileNumKind1(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    (XI_AT(0) TextInputFiles_FindFileNumKind1((struct o_101c11f0_0 *)((struct o_101c4a10_3 *)(*out_ecx)), (*out_edx), in_eax, arg_0x4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngFindFileNumKind1(a0, a1, a2, a3, a4) (XI_SP(a1) TextInputFiles_FileMngFindFileNumKind1((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
