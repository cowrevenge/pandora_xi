/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067a90 */
#define XI_TYPED
#include "script_bit_math_routine_a_10067a90.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uintptr_t script_bit_math_routine_a(uint32_t pnx_entry, struct o_10067a30_1 *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10067a30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10067a30_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067a9b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10067a30_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067aa4;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10067a30_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067abd;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10067a30_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067ace;
        default:
            break;
    }
    if (self->f_8 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_8;
    E_10067a9b:;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ecx = t1;
        edx = t2;
    }
E_10067aa4:;
    *out_eax = arg1 + 1u;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t3 = (XI_AT(-16) Allocator_Generic(XI_ROOM(arg1 + 1u), &pnx_callee_eax, out_ecx, out_edx));
    }
    self->f_8 = t3;
    if (((int32_t)arg1) <= 0)
    {
        eax = 0u;
        goto L_10067ace;
    }
    eax = 0u;
L_10067abd:;
E_10067abd:;
    *(uint8_t *)(eax + self->f_8) = (uint8_t)(*(uint8_t *)(eax + self->f_4));
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg1))
    {
        eax = (uint32_t)eax + 1u;
        goto L_10067abd;
    }
    eax = (uint32_t)eax + 1u;
L_10067ace:;
E_10067ace:;
    t4 = self->f_8;
    *(uint8_t *)(eax + t4) = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return self->f_8;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_bit_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) script_bit_math_routine_a(((a0) == 0x10067a9bu ? 1u : (a0) == 0x10067aa4u ? 2u : (a0) == 0x10067abdu ? 3u : (a0) == 0x10067aceu ? 4u : 0u), (struct o_10067a30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10067a30_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
