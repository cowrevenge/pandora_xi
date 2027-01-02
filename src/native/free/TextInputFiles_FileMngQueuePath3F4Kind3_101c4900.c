/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4900 */
#define XI_TYPED
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#include "TextInputFiles_QueuePath3F4Kind3_101c0260.h"

void TextInputFiles_FileMngQueuePath3F4Kind3(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0xc, uintptr_t arg_0x10)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101c4710_0 *in0_ecx = ((struct o_101c4710_0 *)(*out_ecx));
    struct o_101c4710_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        reg_eax = (XI_AT(0) TextInputFiles_QueuePath3F4Kind3((struct o_101bedd0_0 *)self->f_4, arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngQueuePath3F4Kind3(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) TextInputFiles_FileMngQueuePath3F4Kind3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7)))
