/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f4b1d */
#define XI_TYPED
#include "CD3DXText_OnDeleteFont_102f4b1d.h"

uint32_t CD3DXText_OnDeleteFont(uint32_t pnx_entry, struct o_102f4b1d_1 *self, uintptr_t in_eax, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((struct o_102f4b1d_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_102f4b24;
        case 2:
            eax = in_eax;
            self = ((struct o_102f4b1d_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f4b31;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f4b3c;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_102f4b3d;
        default:
            break;
    }
E_102f4b1d:;
    if (self->f_6c != 0u)
    {
        edx = self->f_6c;
    E_102f4b24:;
        if (self->f_a8 != 0u)
        {
            eax = self->f_a8;
        E_102f4b31:;
            XI_CALL_AT(-4, (uintptr_t)g_10329064, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edx, (uintptr_t)eax);
            self->f_a8 = 0u;
        }
    E_102f4b3c:;
    }
E_102f4b3d:;
    *out_esi = in_esi;
    return 0u;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_OnDeleteFont(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CD3DXText_OnDeleteFont(((a0) == 0x102f4b24u ? 1u : (a0) == 0x102f4b31u ? 2u : (a0) == 0x102f4b3cu ? 3u : (a0) == 0x102f4b3du ? 4u : 0u), (struct o_102f4b1d_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
