/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067a30 */
#define XI_TYPED
#include "script_bit_math_routine_10067a30.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uintptr_t script_bit_math_routine(uint32_t pnx_entry, struct o_10067a30_1 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_10067a30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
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
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10067a30_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067a3b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10067a30_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067a44;
        case 3:
            ecx = (uintptr_t)((struct o_10067a30_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067a5d;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067a62;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10067a30_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067a76;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10067a30_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10067a77;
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
    E_10067a3b:;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ecx = t1;
        edx = t2;
    }
E_10067a44:;
    *out_eax = arg2 + 1u;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t3 = (XI_AT(-16) Allocator_Generic(XI_ROOM(arg2 + 1u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (uint32_t)(*out_edx);
    self->f_8 = t3;
    if (((int32_t)arg2) <= 0)
    {
        eax = 0u;
        edx = t4;
    }
    else
    {
    E_10067a5d:;
        eax = 0u;
    L_10067a62:;
    E_10067a62:;
        t5 = self->f_4;
        t6 = *(uint8_t *)(arg1 + eax + self->f_4);
        *(uint8_t *)(eax + self->f_8) = (uint8_t)((uint8_t)t6);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg2))
        {
            eax = (uint32_t)eax + 1u;
            goto L_10067a62;
        }
        edx = (((uint32_t)eax + (uint32_t)t5) & 0xffffff00u) | t6;
        eax = (uint32_t)eax + 1u;
    E_10067a76:;
    }
E_10067a77:;
    *(uint8_t *)(eax + self->f_8) = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return self->f_8;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_bit_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) script_bit_math_routine(((a0) == 0x10067a3bu ? 1u : (a0) == 0x10067a44u ? 2u : (a0) == 0x10067a5du ? 3u : (a0) == 0x10067a62u ? 4u : (a0) == 0x10067a76u ? 5u : (a0) == 0x10067a77u ? 6u : 0u), (struct o_10067a30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10067a30_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
