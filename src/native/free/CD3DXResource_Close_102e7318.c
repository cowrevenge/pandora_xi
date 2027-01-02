/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7318 */
#define XI_TYPED
#include "CD3DXResource_Close_102e7318.h"

uintptr_t CD3DXResource_Close(uint32_t pnx_entry, struct o_10052800_0 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_10052800_0 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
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
            self = ((struct o_10052800_0 *)(*out_ecx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102e7321;
        case 2:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102e7328;
        default:
            break;
    }
E_102e7318:;
    if (self->f_0 != 0)
    {
        eax = self->f_0;
    E_102e7321:;
        XI_CALL_AT(-4, (uintptr_t)g_1032905c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    }
E_102e7328:;
    self->f_0 = 0u;
    self->f_4 = 0u;
    self->f_8 = 0u;
    *out_esi = in_esi;
    return 0u;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXResource_Close(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CD3DXResource_Close(((a0) == 0x102e7321u ? 1u : (a0) == 0x102e7328u ? 2u : 0u), (struct o_10052800_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10052800_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
