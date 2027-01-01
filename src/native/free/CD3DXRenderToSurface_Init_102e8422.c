/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8422 */
#define XI_TYPED
#include "CD3DXRenderToSurface_Init_102e8422.h"

uintptr_t CD3DXRenderToSurface_Init(uint32_t pnx_entry, struct o_102e8422_1 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_1019f740_11 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_esi, struct o_102e8422_1 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102e842f;
        case 2:
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102e8436;
        case 3:
            eax = in_eax;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102e843c;
        case 4:
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102e8443;
        case 5:
            eax = in_eax;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102e846c;
        default:
            break;
    }
E_102e8422:;
    if (arg1 != 0)
    {
    E_102e8436:;
        if (self->f_8 == 0)
        {
        E_102e8443:;
            self->f_8 = (uintptr_t)arg1;
            XI_CALL_AT(-8, (uintptr_t)arg1->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1->f_0, (uintptr_t)arg1);
            self->f_c = arg2;
            self->f_10 = arg3;
            self->f_14 = arg4;
            self->f_18 = arg5;
            self->f_1c = arg6;
            eax = 0u;
        }
        else
        {
        E_102e843c:;
            eax = 0x80004005u;
        }
    }
    else
    {
    E_102e842f:;
        eax = 0x8876086cu;
    }
E_102e846c:;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    return eax;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXRenderToSurface_Init(((a0) == 0x102e842fu ? 1u : (a0) == 0x102e8436u ? 2u : (a0) == 0x102e843cu ? 3u : (a0) == 0x102e8443u ? 4u : (a0) == 0x102e846cu ? 5u : 0u), (struct o_102e8422_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1019f740_11 *)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_102e8422_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
