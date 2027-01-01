/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f590 */
#define XI_TYPED
#include "CBaseRenderer_ResetEndOfStreamTimer_1025f590.h"

void CBaseRenderer_ResetEndOfStreamTimer(uint32_t pnx_entry, struct o_1025f590_1 *self, uintptr_t in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((struct o_1025f590_1 *)(*out_ecx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025f59d;
        case 2:
            eax = in_eax;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025f5ae;
        default:
            break;
    }
E_1025f590:;
    if (self->f_c0 != 0)
    {
        eax = self->f_c0;
    E_1025f59d:;
        XI_CALL_AT(-4, (uintptr_t)g_10329404, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        self->f_c0 = 0u;
    }
E_1025f5ae:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_ResetEndOfStreamTimer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBaseRenderer_ResetEndOfStreamTimer(((a0) == 0x1025f59du ? 1u : (a0) == 0x1025f5aeu ? 2u : 0u), (struct o_1025f590_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
