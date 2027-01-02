/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5930 */
#define XI_TYPED
#include "TextInputFiles_EntriesCtor_101c5930.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"

uintptr_t TextInputFiles_EntriesCtor(uint32_t pnx_entry, struct o_10056390_t3 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10056390_t3 *machine_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c593d;
        default:
            break;
    }
E_101c5930:;
    (XI_AT(-12) TextInputFiles_AllocEntries(0u, (struct o_101c59b0_1 *)self, arg1, in_edi, in_edx, in_esi, (struct o_101c59b0_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
E_101c593d:;
    *out_esi = in_esi;
    return (uintptr_t)self;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_EntriesCtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) TextInputFiles_EntriesCtor(((a0) == 0x101c593du ? 1u : 0u), (struct o_10056390_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10056390_t3 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
