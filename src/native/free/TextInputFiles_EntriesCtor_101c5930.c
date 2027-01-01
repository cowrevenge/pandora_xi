/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5930 */
#define XI_TYPED
#include "TextInputFiles_EntriesCtor_101c5930.h"

/* not converted yet: TextInputFiles_AllocEntries */
#ifdef XI_JUDGE32
#include "TextInputFiles_AllocEntries_101c59b0.h"
#ifdef XI_STACK
#define TextInputFiles_AllocEntries(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(TextInputFiles_AllocEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define TextInputFiles_AllocEntries(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(TextInputFiles_AllocEntries)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t TextInputFiles_AllocEntries(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_AllocEntries(sp, ...) (TextInputFiles_AllocEntries)(__VA_ARGS__)
#endif
uintptr_t TextInputFiles_EntriesCtor(uint32_t pnx_entry, struct o_1003b4e0_4 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1003b4e0_4 *machine_esi, uintptr_t *out_esi)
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
    ((uint32_t)TextInputFiles_AllocEntries(-12, 0x0u, (uintptr_t)self, arg1, in_edi, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
E_101c593d:;
    *out_esi = (uint32_t)in_esi;
    return (uintptr_t)self;
    return 0u;
}

#undef TextInputFiles_AllocEntries
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_EntriesCtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) TextInputFiles_EntriesCtor(((a0) == 0x101c593du ? 1u : 0u), (struct o_1003b4e0_4 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1003b4e0_4 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
