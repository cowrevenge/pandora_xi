/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c59b0 */
#define XI_TYPED
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t TextInputFiles_AllocEntries(uint32_t pnx_entry, struct o_101c59b0_1 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101c59b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101c59b0_1 *)(*out_ecx));
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c59c1;
        case 2:
            self = ((struct o_101c59b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c59c5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101c59b0_1 *)(*out_ecx));
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c59ce;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101c59b0_1 *)(*out_ecx));
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c59d3;
        case 5:
            eax = (*out_eax);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c59dc;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101c59b0_1 *)(*out_ecx));
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c59de;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101c59b0_1 *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101c5a00;
        default:
            break;
    }
    self->f_8 = arg1;
    if (arg1 != 0)
    {
    E_101c59c5:;
        *out_eax = (uint32_t)arg1 << 4u;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = in_edx;
            t1 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM((uint32_t)arg1 << 4u), &pnx_callee_eax, out_ecx, out_edx));
        }
        eax = t1;
    E_101c59ce:;
        self->f_0 = eax;
    }
    else
    {
    E_101c59c1:;
        self->f_0 = 0u;
    }
E_101c59d3:;
    if (((int32_t)self->f_8) <= 0)
    {
        eax = self->f_8;
    }
    else
    {
    E_101c59dc:;
        eax = 0u;
        ecx = 0u;
    L_101c59de:;
    E_101c59de:;
        *(uint32_t *)(eax + self->f_0) = 0u;
        *(uint32_t *)(eax + self->f_0 + 4) = 0u;
        *(uint32_t *)(eax + self->f_0 + 8) = 0u;
        *(uint32_t *)(eax + self->f_0 + 12) = 0u;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)self->f_8))
        {
            eax = (uint32_t)eax + 0x10u;
            ecx = (uint32_t)ecx + 1u;
            goto L_101c59de;
        }
        eax = (uint32_t)eax + 0x10u;
    }
E_101c5a00:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_AllocEntries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) TextInputFiles_AllocEntries(((a0) == 0x101c59c1u ? 1u : (a0) == 0x101c59c5u ? 2u : (a0) == 0x101c59ceu ? 3u : (a0) == 0x101c59d3u ? 4u : (a0) == 0x101c59dcu ? 5u : (a0) == 0x101c59deu ? 6u : (a0) == 0x101c5a00u ? 7u : 0u), (struct o_101c59b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101c59b0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
