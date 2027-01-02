/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268c10 */
#define XI_TYPED
#include "CDispParams_dtor_10268c10.h"
#include "operator_delete_10311bf0.h"

void CDispParams_dtor(uint32_t pnx_entry, struct o_1010ff10_v120 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_1010ff10_v120 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100030c0_v5 **t1;
    struct o_100030c0_v5 *t2;
    uintptr_t t3;
    struct o_100030c0_v5 **t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c1d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c20;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c2f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c32;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c37;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c42;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c4d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c54;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c60;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c6b;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10268c10_12 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10268c6c;
        default:
            break;
    }
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = in_edx;
    }
    else
    {
    E_10268c1d:;
        edx = in_edx;
        ebx = 0u;
        edi = 0u;
    L_10268c20:;
    E_10268c20:;
        if ((*(uint16_t *)(edi + self->f_0)) == 8u)
        {
            eax = (*(uint16_t *)(edi + self->f_0)) - 8u;
            ecx = (uint32_t)edi + (uint32_t)self->f_0;
        E_10268c4d:;
            if (((struct o_10074e60_v26 *)ecx)->f_8 != 0)
            {
                ecx = ((struct o_10074e60_v26 *)ecx)->f_8;
            E_10268c54:;
                (XI_AT(-20) operator_delete((uint32_t)ecx - 2u, &pnx_callee_eax, out_ecx));
                t6 = (*out_edx);
                edx = t6;
            }
        }
        else
        {
            eax = (*(uint16_t *)(edi + self->f_0)) - 8u;
            ecx = (uint32_t)edi + (uint32_t)self->f_0;
        E_10268c2f:;
            if (eax == 1u)
            {
            E_10268c42:;
                t4 = ((struct o_10268c10_v78 *)ecx)->f_8;
                *out_edx = edx;
                XI_CALL_AT(-12, (uintptr_t)(*t4)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)t4);
                t5 = (*out_edx);
                edx = t5;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_10268c32:;
                if (eax == 4u)
                {
                    eax = (uint32_t)eax - 4u;
                E_10268c37:;
                    t1 = ((struct o_10268c10_v78 *)ecx)->f_8;
                    *out_edx = (uintptr_t)(*t1);
                    t2 = *t1;
                    XI_CALL_AT(-12, (uintptr_t)t2->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)t1);
                    t3 = (*out_edx);
                    edx = t3;
                }
            }
        }
    E_10268c60:;
        if ((ebx + 1u) < (uint32_t)self->f_8)
        {
            ebx = ebx + 1u;
            edi = (uint32_t)edi + 0x10u;
            goto L_10268c20;
        }
        eax = self->f_8;
    E_10268c6b:;
    }
E_10268c6c:;
    (XI_AT(-16) operator_delete(self->f_0, &pnx_callee_eax, out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDispParams_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) CDispParams_dtor(((a0) == 0x10268c1du ? 1u : (a0) == 0x10268c20u ? 2u : (a0) == 0x10268c2fu ? 3u : (a0) == 0x10268c32u ? 4u : (a0) == 0x10268c37u ? 5u : (a0) == 0x10268c42u ? 6u : (a0) == 0x10268c4du ? 7u : (a0) == 0x10268c54u ? 8u : (a0) == 0x10268c60u ? 9u : (a0) == 0x10268c6bu ? 10u : (a0) == 0x10268c6cu ? 11u : 0u), (struct o_1010ff10_v120 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_1010ff10_v120 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
