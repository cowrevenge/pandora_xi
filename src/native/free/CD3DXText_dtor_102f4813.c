/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f4813 */
#define XI_TYPED
#include "CD3DXText_dtor_102f4813.h"

uintptr_t CD3DXText_dtor(uint32_t pnx_entry, struct o_102f4813_1 *self, struct o_102f4813_v173 **in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, struct o_102f4813_9 *machine_edi, struct o_102f4813_1 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_102f4813_v173 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_102f4813_v173 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4820;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f482d;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4834;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4841;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4849;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4850;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4859;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f485f;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4867;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f486d;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4874;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f487d;
        case 13:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4884;
        case 14:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f488d;
        case 15:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f489a;
        case 16:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48a4;
        case 17:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48a8;
        case 18:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48af;
        case 19:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48b9;
        case 20:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48bd;
        case 21:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48c9;
        case 22:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48d0;
        case 23:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48d7;
        case 24:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48de;
        case 25:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48eb;
        case 26:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48f1;
        case 27:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f48fb;
        case 28:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4901;
        case 29:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102f4909;
        default:
            break;
    }
    if (self->f_64 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = self->f_64;
    E_102f4820:;
        t1 = (uintptr_t)self->f_4;
        *out_edx = (uintptr_t)(*self->f_4);
        t2 = *self->f_4;
        XI_CALL_AT(-8, (uintptr_t)t2->f_e0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)ecx);
        t3 = (*out_edx);
        edx = t3;
    }
E_102f482d:;
    if (self->f_68 != 0u)
    {
        ecx = self->f_68;
    E_102f4834:;
        t4 = (uintptr_t)self->f_4;
        *out_edx = (uintptr_t)(*self->f_4);
        t5 = *self->f_4;
        XI_CALL_AT(-8, (uintptr_t)t5->f_e0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)ecx);
        t6 = (*out_edx);
        edx = t6;
    }
E_102f4841:;
    ebx = 8u;
    edi = (uintptr_t)(&self->f_10);
L_102f4849:;
E_102f4849:;
    if (((struct o_102f4813_v184 *)edi)->f_20 != 0)
    {
        eax = (uintptr_t)((struct o_102f4813_v184 *)edi)->f_20;
    E_102f4850:;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_102f4813_v173 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102f4813_v173 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_102f4813_v173 **)eax));
        t7 = (*out_edx);
        ((struct o_102f4813_v191 *)edi)->f_20 = 0u;
        edx = t7;
    }
E_102f4859:;
    if ((*((struct o_102f4813_v173 ***)edi)) != 0)
    {
        eax = (uintptr_t)(*((struct o_102f4813_v173 ***)edi));
    E_102f485f:;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_102f4813_v173 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102f4813_v173 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_102f4813_v173 **)eax));
        t8 = (*out_edx);
        ((struct o_10002780_0 *)edi)->f_0 = 0u;
        edx = t8;
    }
E_102f4867:;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = (uint32_t)edi + 4u;
        goto L_102f4849;
    }
E_102f486d:;
    if (self->f_c != 0)
    {
        eax = (uintptr_t)self->f_c;
    E_102f4874:;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_102f4813_v173 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102f4813_v173 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_102f4813_v173 **)eax));
        t9 = (*out_edx);
        self->f_c = 0;
        edx = t9;
    }
E_102f487d:;
    if (self->f_4 != 0)
    {
        eax = (uintptr_t)self->f_4;
    E_102f4884:;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_102f4813_v173 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102f4813_v173 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_102f4813_v173 **)eax));
        t10 = (*out_edx);
        self->f_4 = 0;
        edx = t10;
    }
E_102f488d:;
    if (self->f_6c == 0u)
    {
        edi = g_10329064;
    }
    else
    {
        eax = self->f_6c;
        edi = g_10329064;
    E_102f489a:;
        if (self->f_a8 != 0u)
        {
            ecx = self->f_a8;
        E_102f48a4:;
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)ecx);
            t11 = (*out_edx);
            edx = t11;
        }
    }
E_102f48a8:;
    if (self->f_6c == 0u)
    {
        ecx = self->f_6c;
    }
    else
    {
        ecx = self->f_6c;
    E_102f48af:;
        if (self->f_9c != 0u)
        {
            eax = self->f_9c;
        E_102f48b9:;
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
            t12 = (uintptr_t)((struct o_102f4813_14 *)(*out_ecx));
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
        }
    }
E_102f48bd:;
    if (self->f_98 != 0u)
    {
        eax = self->f_98;
    E_102f48c9:;
        *out_ecx = ecx;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)g_1032905c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
E_102f48d0:;
    if (self->f_6c != 0u)
    {
        eax = self->f_6c;
    E_102f48d7:;
        XI_CALL_AT(-8, (uintptr_t)g_10329054, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    }
E_102f48de:;
    if (g_109b2640 == 0)
    {
        goto L_102f4909;
    }
    eax = (uintptr_t)(&g_109b2640);
L_102f48eb:;
E_102f48eb:;
    if ((uintptr_t)(*((struct o_102f4813_14 **)eax)) == (uintptr_t)self)
    {
        goto L_102f48fb;
    }
    ecx = (uintptr_t)(*((struct o_102f4813_14 **)eax));
E_102f48f1:;
    if (((struct o_102f4813_v243 *)ecx)->f_ac != 0)
    {
        eax = (uintptr_t)(&((struct o_102f4813_v243 *)ecx)->f_ac);
        goto L_102f48eb;
    }
    eax = (uintptr_t)(&((struct o_102f4813_v243 *)ecx)->f_ac);
L_102f48fb:;
E_102f48fb:;
    if ((*((struct o_n18910 **)eax)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_n18910 **)eax));
    E_102f4901:;
        t16 = ((struct o_102f4813_v248 *)ecx)->f_ac;
        ((struct o_10002780_0 *)eax)->f_0 = t16;
    }
L_102f4909:;
E_102f4909:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return reg_eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) CD3DXText_dtor(((a0) == 0x102f4820u ? 1u : (a0) == 0x102f482du ? 2u : (a0) == 0x102f4834u ? 3u : (a0) == 0x102f4841u ? 4u : (a0) == 0x102f4849u ? 5u : (a0) == 0x102f4850u ? 6u : (a0) == 0x102f4859u ? 7u : (a0) == 0x102f485fu ? 8u : (a0) == 0x102f4867u ? 9u : (a0) == 0x102f486du ? 10u : (a0) == 0x102f4874u ? 11u : (a0) == 0x102f487du ? 12u : (a0) == 0x102f4884u ? 13u : (a0) == 0x102f488du ? 14u : (a0) == 0x102f489au ? 15u : (a0) == 0x102f48a4u ? 16u : (a0) == 0x102f48a8u ? 17u : (a0) == 0x102f48afu ? 18u : (a0) == 0x102f48b9u ? 19u : (a0) == 0x102f48bdu ? 20u : (a0) == 0x102f48c9u ? 21u : (a0) == 0x102f48d0u ? 22u : (a0) == 0x102f48d7u ? 23u : (a0) == 0x102f48deu ? 24u : (a0) == 0x102f48ebu ? 25u : (a0) == 0x102f48f1u ? 26u : (a0) == 0x102f48fbu ? 27u : (a0) == 0x102f4901u ? 28u : (a0) == 0x102f4909u ? 29u : 0u), (struct o_102f4813_1 *)(uintptr_t)(a1), (struct o_102f4813_v173 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_102f4813_9 *)(uintptr_t)(a9), (struct o_102f4813_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
