/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161160 */
#define XI_TYPED
#include "TextInputFiles_ForwardOrExit_wrapper_a_10161160.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "operator_delete_10311bf0.h"

void TextInputFiles_ForwardOrExit_wrapper_a(struct o_10161160_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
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
        t1 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = (uint32_t)eax;
    t4 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x880u), out_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    self->f_1c = (uint32_t)t4;
    (XI_AT(-24) TextInputFiles_ForwardOrExit(0u, (struct o_101c4680_0 *)g_10662dcc, 0u, 0x5eu, t4, 0x880u, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ForwardOrExit_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) TextInputFiles_ForwardOrExit_wrapper_a((struct o_10161160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
