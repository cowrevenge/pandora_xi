/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039700 */
#define XI_TYPED
#include "task_wait_inner_step_10039700.h"

uintptr_t task_wait_inner_step(uint32_t pnx_entry, struct o_10039700_1 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_10039700_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10039700_1 *t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10039700_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003970b;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10039700_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10039715;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10039700_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10039719;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10039723;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003972a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003972e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10039735;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10039738;
        default:
            break;
    }
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        goto L_10039735;
    }
    eax = self->f_8;
E_1003970b:;
    if (self->f_5_1 != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_6_1;
        goto L_10039738;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_6_1;
E_10039715:;
    if (((uint8_t)eax) != 1u)
    {
    E_10039719:;
        t1 = g_103290f8;
        self->f_5_1 = (uint8_t)0u;
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = t1;
    L_10039723:;
    E_10039723:;
        if (self->f_6_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_6_1;
            goto L_10039735;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_6_1;
    E_1003972a:;
        *out_eax = eax;
        *out_edx = edx;
        t2 = XI_CALL_AT(-8, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = ((struct o_10039700_1 *)(*out_ecx));
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = (uintptr_t)t3;
        edx = t4;
    E_1003972e:;
        if (self->f_5_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_5_1;
            goto L_10039723;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_5_1;
    }
L_10039735:;
E_10039735:;
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_6_1;
L_10039738:;
E_10039738:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define task_wait_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) task_wait_inner_step(((a0) == 0x1003970bu ? 1u : (a0) == 0x10039715u ? 2u : (a0) == 0x10039719u ? 3u : (a0) == 0x10039723u ? 4u : (a0) == 0x1003972au ? 5u : (a0) == 0x1003972eu ? 6u : (a0) == 0x10039735u ? 7u : (a0) == 0x10039738u ? 8u : 0u), (struct o_10039700_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10039700_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
