/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcbe0 */
#define XI_TYPED
#include "TextInputFiles_global_state_routine_101bcbe0.h"

void TextInputFiles_global_state_routine(uint32_t pnx_entry, struct o_10029260_0 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_10029260_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10029260_0 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcbf1;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10029260_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcbfd;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10029260_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc04;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10029260_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc0b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10029260_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc0f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10029260_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc17;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10029260_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc1e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10029260_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc1f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10029260_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc29;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10029260_0 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101bcc2a;
        default:
            break;
    }
    t1 = self->f_c;
    self->f_0 = (uintptr_t)c_10337c3c;
    if (t1 != 0xffffffffu)
    {
        eax = t1;
    E_101bcbf1:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t2 = g_103291c8;
        t3 = XI_CALL_AT(-8, (uintptr_t)t2, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0u);
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
        edi = t2;
    E_101bcbfd:;
        if (eax == 0x102u)
        {
        E_101bcc04:;
            ebx = g_103290f8;
        L_101bcc0b:;
        E_101bcc0b:;
            *out_edx = edx;
            XI_CALL_AT(-12, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t6 = (*out_ecx);
            t7 = (uint32_t)(*out_edx);
            ecx = t6;
            edx = t7;
        E_101bcc0f:;
            t8 = self->f_c;
            *out_eax = t8;
            *out_edx = edx;
            t9 = XI_CALL_AT(-12, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)0u);
            t10 = (*out_ecx);
            t11 = (uint32_t)(*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        E_101bcc17:;
            if (eax == 0x102u)
            {
                goto L_101bcc0b;
            }
        E_101bcc1e:;
        }
    E_101bcc1f:;
        t12 = self->f_c;
        XI_CALL_AT(-8, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t12);
    E_101bcc29:;
    }
E_101bcc2a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) TextInputFiles_global_state_routine(((a0) == 0x101bcbf1u ? 1u : (a0) == 0x101bcbfdu ? 2u : (a0) == 0x101bcc04u ? 3u : (a0) == 0x101bcc0bu ? 4u : (a0) == 0x101bcc0fu ? 5u : (a0) == 0x101bcc17u ? 6u : (a0) == 0x101bcc1eu ? 7u : (a0) == 0x101bcc1fu ? 8u : (a0) == 0x101bcc29u ? 9u : (a0) == 0x101bcc2au ? 10u : 0u), (struct o_10029260_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_10029260_0 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
