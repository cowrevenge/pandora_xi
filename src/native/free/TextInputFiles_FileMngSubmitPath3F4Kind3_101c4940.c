/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4940 */
#define XI_TYPED
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"
#include "TextInputFiles_SubmitPath3F4Kind3_101c0630.h"

uintptr_t TextInputFiles_FileMngSubmitPath3F4Kind3(uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0xc, uintptr_t arg_0x10)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101c4940_4 *in0_ecx = ((struct o_101c4940_4 *)(*out_ecx));
    struct o_101c4940_4 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        return (XI_AT(0) TextInputFiles_SubmitPath3F4Kind3((struct o_101c0630_0 *)self->f_4, arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngSubmitPath3F4Kind3(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a1) TextInputFiles_FileMngSubmitPath3F4Kind3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7))))
