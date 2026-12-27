/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161160 */
#define XI_TYPED
#include "TextInputFiles_ForwardOrExit_wrapper_a_10161160.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TextInputFiles_ForwardOrExit */
#ifdef XI_JUDGE32
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#define TextInputFiles_ForwardOrExit(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t TextInputFiles_ForwardOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void TextInputFiles_ForwardOrExit_wrapper_a(struct o_10049520_v14 *self, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_1c == 0u)
    {
        eax = self->f_1c;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_1c;
        *out_eax = eax;
        t1 = (uint32_t)operator_delete(eax, out_eax, out_ecx);
        t2 = (uint32_t)(*out_ecx);
        t3 = *out_edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = (uint32_t)eax;
    t4 = Allocator_Generic(XI_ROOM(0x880u), out_eax, out_ecx, out_edx);
    t5 = *out_edx;
    self->f_1c = (uint32_t)t4;
    TextInputFiles_ForwardOrExit(0x0u, (uintptr_t)g_10662dcc, 0x5eu, t4, 0x880u, 0u, in_esi, out_eax, out_ecx, (uintptr_t)out_edx, &pnx_callee_esi);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ForwardOrExit_wrapper_a(a0, a1, a2, a3, a4, a5, a6) TextInputFiles_ForwardOrExit_wrapper_a((struct o_10049520_v14 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
