/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b4e0 */
#define XI_TYPED
#include "CYyVbMng_fn_1003b4e0_1003b4e0.h"

void CYyVbMng_fn_1003b4e0(uint32_t pnx_entry, struct o_1003b4e0_1 *self, struct o_1003b210_15 *in_eax, struct o_1003b4e0_1 *in_ecx, struct o_1003b210_15 *in_edx, struct x_CTkMyRoom2 *in_esi, uintptr_t *out_esi)
{
    uint32_t l_4;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4;
            goto E_1003b4f0;
        case 2:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4;
            goto E_1003b4f4;
        case 3:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)in_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4;
            goto E_1003b4fd;
        case 4:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4;
            goto E_1003b4ff;
        case 5:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4;
            goto E_1003b506;
        case 6:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4;
            goto E_1003b50e;
        case 7:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)in_edx;
            esi = (uintptr_t)in_esi;
            *out_esi = l_4;
            goto E_1003b518;
        default:
            break;
    }
E_1003b4e0:;
    if (g_1047b978->f_8 == 0)
    {
        goto L_1003b518;
    }
    eax = (uintptr_t)g_1047b978->f_8;
    edx = 0u;
    esi = (uintptr_t)g_1047b978;
L_1003b4f0:;
E_1003b4f0:;
    if (eax == (uintptr_t)self)
    {
        goto L_1003b4ff;
    }
E_1003b4f4:;
    if (((struct o_1003b210_15 *)eax)->f_8 != 0)
    {
        edx = (uintptr_t)((struct o_1003b210_15 *)eax);
        eax = (uintptr_t)((struct o_1003b210_15 *)eax)->f_8;
        goto L_1003b4f0;
    }
E_1003b4fd:;
    return;
L_1003b4ff:;
E_1003b4ff:;
    if (edx != 0)
    {
        eax = (uintptr_t)self->f_8;
        goto L_1003b50e;
    }
    eax = (uintptr_t)self->f_8;
E_1003b506:;
    ((struct o_1000f790_v123 *)esi)->f_8 = eax;
    self->f_8 = ((struct o_1003b210_15 *)edx);
    return;
L_1003b50e:;
E_1003b50e:;
    ((struct o_1003b4e0_v34 *)edx)->f_8 = eax;
    self->f_8 = 0;
L_1003b518:;
E_1003b518:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_fn_1003b4e0(a0, a1, a2, a3, a4, a5, a6, a7) CYyVbMng_fn_1003b4e0(((a0) == 0x1003b4f0u ? 1u : (a0) == 0x1003b4f4u ? 2u : (a0) == 0x1003b4fdu ? 3u : (a0) == 0x1003b4ffu ? 4u : (a0) == 0x1003b506u ? 5u : (a0) == 0x1003b50eu ? 6u : (a0) == 0x1003b518u ? 7u : 0u), (struct o_1003b4e0_1 *)(uintptr_t)(a1), (struct o_1003b210_15 *)(uintptr_t)(a2), (struct o_1003b4e0_1 *)(uintptr_t)(a3), (struct o_1003b210_15 *)(uintptr_t)(a4), (struct x_CTkMyRoom2 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
