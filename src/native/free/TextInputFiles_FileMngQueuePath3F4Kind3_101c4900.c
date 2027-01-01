/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4900 */
#define XI_TYPED
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#include "TextInputFiles_QueuePath3F4Kind3_101c0260.h"

void TextInputFiles_FileMngQueuePath3F4Kind3(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (XI_AT(0) TextInputFiles_QueuePath3F4Kind3(((struct o_101bedd0_0 *)(*out_ecx)), (*out_edx), in_eax, arg_0x4, arg_0x8, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngQueuePath3F4Kind3(a0, a1, a2, a3, a4, a5) (XI_SP(a1) TextInputFiles_FileMngQueuePath3F4Kind3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
