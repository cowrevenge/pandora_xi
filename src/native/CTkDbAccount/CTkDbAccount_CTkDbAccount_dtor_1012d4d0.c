/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d4d0 */
#define XI_TYPED
#include "CTkDbAccount_CTkDbAccount_dtor_1012d4d0.h"
#include "CTkObject_dtor_10126330.h"

void CTkDbAccount_CTkDbAccount_dtor(uint32_t pnx_entry, struct o_1012d4d0_1 *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_1012d4d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t edx;
    struct o_1012d4d0_v32 *t1;
    uintptr_t t10;
    struct o_100057d0_v234 *t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100057d0_v234 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100057d0_v234 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100057d0_v234 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d4e6;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d4f3;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d4fd;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d50a;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d514;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d521;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d52b;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100057d0_v234 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d538;
        default:
            break;
    }
    t1 = self->f_138;
    self->f_0 = (uintptr_t)c_10333500;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)t1;
    E_1012d4e6:;
        *out_eax = (uintptr_t)(*((struct o_100057d0_v234 **)ecx));
        *out_edx = in_edx;
        t2 = *((struct o_100057d0_v234 **)ecx);
        t3 = XI_CALL_AT(-8, (uintptr_t)t2->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_v234 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t4 = (uint32_t)(*out_edx);
        self->f_138 = 0;
        eax = t3;
        edx = t4;
    }
E_1012d4f3:;
    if (self->f_13c != 0)
    {
        ecx = (uintptr_t)self->f_13c;
    E_1012d4fd:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_100057d0_v234 **)ecx));
        t5 = *((struct o_100057d0_v234 **)ecx);
        t6 = XI_CALL_AT(-8, (uintptr_t)t5->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_v234 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t7 = (*out_edx);
        self->f_13c = 0;
        eax = t6;
        edx = t7;
    }
E_1012d50a:;
    if (self->f_140 != 0)
    {
        ecx = (uintptr_t)self->f_140;
    E_1012d514:;
        *out_eax = (uintptr_t)(*((struct o_100057d0_v234 **)ecx));
        *out_edx = edx;
        t8 = *((struct o_100057d0_v234 **)ecx);
        t9 = XI_CALL_AT(-8, (uintptr_t)t8->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_v234 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t10 = (*out_edx);
        self->f_140 = 0;
        eax = t9;
        edx = t10;
    }
E_1012d521:;
    if (self->f_144 != 0)
    {
        ecx = (uintptr_t)self->f_144;
    E_1012d52b:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_100057d0_v234 **)ecx));
        t11 = *((struct o_100057d0_v234 **)ecx);
        t12 = XI_CALL_AT(-8, (uintptr_t)t11->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_v234 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t13 = (*out_edx);
        self->f_144 = 0;
        eax = t12;
        edx = t13;
    }
E_1012d538:;
    self->f_0 = (uintptr_t)c_10333360;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDbAccount_CTkDbAccount_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) CTkDbAccount_CTkDbAccount_dtor(((a0) == 0x1012d4e6u ? 1u : (a0) == 0x1012d4f3u ? 2u : (a0) == 0x1012d4fdu ? 3u : (a0) == 0x1012d50au ? 4u : (a0) == 0x1012d514u ? 5u : (a0) == 0x1012d521u ? 6u : (a0) == 0x1012d52bu ? 7u : (a0) == 0x1012d538u ? 8u : 0u), (struct o_1012d4d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_1012d4d0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
