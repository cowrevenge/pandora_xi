/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108700 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_InsertBlock_10108700.h"
#include "GNString_Compare_RC8GNString_101088c0.h"
#include "NetCellFont_LinkAfter_10108e80.h"
#include "NetCellFont_LinkBefore_10108f40.h"

uintptr_t NetCellFont_InsertBlock(uint32_t pnx_entry, struct o_10108700_1 *self, struct o_10108700_2 *arg1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1010870f;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108713;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108719;
        case 4:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108724;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010872d;
        case 6:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010872f;
        case 7:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108731;
        case 8:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108741;
        case 9:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010874d;
        case 10:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10108751;
        case 11:
            eax = (*out_eax);
            self = ((struct o_10108700_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010875d;
        default:
            break;
    }
    if (self->f_10 == 0)
    {
        eax = self->f_10;
        edx = 0u;
    }
    else
    {
        eax = self->f_10;
    E_1010870f:;
        edx = 0u;
        edi = ((uint32_t)in_edi & 0xffff0000u) | arg1->f_6;
    L_10108713:;
    E_10108713:;
        if (((struct o_10103fa0_0 *)eax)->f_6 >= ((uint16_t)edi))
        {
            goto L_10108731;
        }
    E_10108719:;
        if (((struct o_10108700_v47 *)eax)->f_a == 0u)
        {
            edx = eax;
            goto L_1010872f;
        }
        edx = eax;
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10108700_v47 *)eax)->f_a;
    E_10108724:;
        if (((uintptr_t)(((unsigned char *)self + ((uint16_t)eax) * XI_BY(1, 5)))) != 0)
        {
            eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)eax) * XI_BY(1, 5)));
            goto L_10108713;
        }
        eax = (uintptr_t)(((unsigned char *)self + ((uint16_t)eax) * XI_BY(1, 5)));
    E_1010872d:;
    }
L_10108731:;
E_10108731:;
    arg1->f_a = (uint16_t)0u;
    arg1->f_8 = (uint16_t)0u;
    if (eax == 0)
    {
        goto L_1010874d;
    }
E_10108741:;
    *out_edx = edx;
    t1 = (uint32_t)NetCellFont_LinkBefore((struct o_10108e80_0 *)self, arg1, (uintptr_t)((struct o_10108700_v60 *)eax), (uintptr_t)((struct o_10108700_v60 *)eax), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t2;
    return t1;
L_1010872f:;
E_1010872f:;
    eax = 0u;
    goto L_10108731;
L_1010874d:;
E_1010874d:;
    if (edx == 0)
    {
        goto L_1010875d;
    }
E_10108751:;
    *out_edx = edx;
    t3 = NetCellFont_LinkAfter((struct o_10108e80_0 *)self, arg1, edx, eax, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return t3;
L_1010875d:;
E_1010875d:;
    self->f_10 = (uintptr_t)arg1;
    t5 = arg1->f_6;
    self->f_8 = (uint16_t)((uint16_t)t5);
    *out_eax = ((uint32_t)eax & 0xffff0000u) | t5;
    t6 = GNString_Compare_RC8GNString(0u, (struct o_101088c0_1 *)self, (*out_eax), (struct o_101088c0_1 *)self, edx, out_edx);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InsertBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) NetCellFont_InsertBlock(((a0) == 0x1010870fu ? 1u : (a0) == 0x10108713u ? 2u : (a0) == 0x10108719u ? 3u : (a0) == 0x10108724u ? 4u : (a0) == 0x1010872du ? 5u : (a0) == 0x1010872fu ? 6u : (a0) == 0x10108731u ? 7u : (a0) == 0x10108741u ? 8u : (a0) == 0x1010874du ? 9u : (a0) == 0x10108751u ? 10u : (a0) == 0x1010875du ? 11u : 0u), (struct o_10108700_1 *)(uintptr_t)(a1), (struct o_10108700_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
