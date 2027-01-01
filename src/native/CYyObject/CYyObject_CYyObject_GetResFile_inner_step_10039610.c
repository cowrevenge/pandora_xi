/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039610 */
#define XI_TYPED
#include "CYyObject_CYyObject_GetResFile_inner_step_10039610.h"

void CYyObject_CYyObject_GetResFile_inner_step(uint32_t pnx_entry, struct o_10039610_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, struct o_10039610_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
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
            self = ((struct o_10039610_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10039623;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039610_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003962e;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039610_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10039635;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039610_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003963c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039610_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10039640;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039610_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10039647;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039610_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003964e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039610_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1003964f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039610_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10039659;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10039610_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1003965a;
        default:
            break;
    }
    t1 = (uint32_t)self->f_8;
    self->f_0 = (uintptr_t)c_1032aa14;
    if (t1 != 0u)
    {
        eax = t1;
    E_10039623:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t2 = g_103291c8;
        t3 = XI_CALL_AT(-12, (uintptr_t)t2, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0u);
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
        edi = t2;
    E_1003962e:;
        if (eax == 0x102u)
        {
        E_10039635:;
            ebp = g_103290f8;
        L_1003963c:;
        E_1003963c:;
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t6 = (*out_ecx);
            t7 = (uint32_t)(*out_edx);
            ecx = t6;
            edx = t7;
        E_10039640:;
            t8 = (uint32_t)self->f_8;
            *out_eax = t8;
            *out_edx = edx;
            t9 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)0u);
            t10 = (*out_ecx);
            t11 = (uint32_t)(*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        E_10039647:;
            if (eax == 0x102u)
            {
                goto L_1003963c;
            }
        E_1003964e:;
        }
    E_1003964f:;
        t12 = (uint32_t)self->f_8;
        XI_CALL_AT(-12, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t12);
    E_10039659:;
    }
E_1003965a:;
    self->f_4 = (uint8_t)0u;
    self->f_5 = (uint8_t)0u;
    self->f_8 = 0u;
    self->f_c = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_CYyObject_GetResFile_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) CYyObject_CYyObject_GetResFile_inner_step(((a0) == 0x10039623u ? 1u : (a0) == 0x1003962eu ? 2u : (a0) == 0x10039635u ? 3u : (a0) == 0x1003963cu ? 4u : (a0) == 0x10039640u ? 5u : (a0) == 0x10039647u ? 6u : (a0) == 0x1003964eu ? 7u : (a0) == 0x1003964fu ? 8u : (a0) == 0x10039659u ? 9u : (a0) == 0x1003965au ? 10u : 0u), (struct o_10039610_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_10039610_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
