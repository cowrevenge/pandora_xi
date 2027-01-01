/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c48e0 */
#define XI_TYPED
#include "TextInputFiles_FileMngQueuePathKind3_101c48e0.h"
#include "TextInputFiles_QueuePathKind3_101c0050.h"

void TextInputFiles_FileMngQueuePathKind3(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (XI_AT(0) TextInputFiles_QueuePathKind3(((struct o_101bedd0_0 *)(*out_ecx)), (*out_edx), in_eax, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngQueuePathKind3(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) TextInputFiles_FileMngQueuePathKind3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
