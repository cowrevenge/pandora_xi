/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006af00 */
#define XI_TYPED
#include "StateBlockHolder_ApplyRenderStates_1006af00.h"
#include "MoDX_Insert_1006adf0.h"

void StateBlockHolder_ApplyRenderStates(uint32_t pnx_entry, struct o_100013c0_t3 *self, struct o_10003640_1 *arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_100013c0_t3 *machine_edi, struct o_10003640_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1006af08;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1006af0e;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1006af26;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1006af28;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1006af4f;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1006af70;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1006af72;
        default:
            break;
    }
    if (self->f_0 == 0xffffffffu)
    {
    E_1006af08:;
        edx = in_edx;
        esi = (uintptr_t)arg1;
    L_1006af0e:;
    E_1006af0e:;
        t1 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_edx = edx;
        XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t1)))->f_d0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t1)), (uintptr_t)0u, 1u, (uintptr_t)t1);
        t2 = (*out_edx);
        if (esi == 0)
        {
            edx = t2;
        }
        else
        {
        E_1006af26:;
            eax = ((struct o_100013c0_t3 *)esi)->f_0;
        L_1006af28:;
        E_1006af28:;
            t3 = ((struct o_1006af00_v40 *)esi)->f_4;
            t4 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            *out_edx = *((uintptr_t *)t4);
            t5 = *((uintptr_t *)t4);
            XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)t5)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)eax, (uintptr_t)t3);
            t6 = (*out_edx);
            if (((struct o_1006af00_v40 *)esi)[1].f_0 != 0x7fffffffu)
            {
                eax = ((struct o_1006af00_v40 *)esi)[1].f_0;
                esi = (uintptr_t)((((struct o_1006af00_v40 *)esi) + (1)));
                goto L_1006af28;
            }
            edx = t6;
            esi = (uintptr_t)((((struct o_1006af00_v40 *)esi) + (1)));
        }
    E_1006af4f:;
        t7 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_eax = t7;
        *out_edx = edx;
        t8 = XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t7)))->f_d4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t7)), (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)self);
        t9 = (*out_edx);
        *out_edx = t9;
        MoDX_Insert((struct o_1006adf0_0 *)self);
        t10 = (*out_edx);
        if (self->f_0 == 0xffffffffu)
        {
            edx = t10;
            goto L_1006af0e;
        }
    E_1006af70:;
    }
E_1006af72:;
    t11 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    XI_CALL_AT(-4, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t11)))->f_d8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t11)), (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)self->f_0);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StateBlockHolder_ApplyRenderStates(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) StateBlockHolder_ApplyRenderStates(((a0) == 0x1006af08u ? 1u : (a0) == 0x1006af0eu ? 2u : (a0) == 0x1006af26u ? 3u : (a0) == 0x1006af28u ? 4u : (a0) == 0x1006af4fu ? 5u : (a0) == 0x1006af70u ? 6u : (a0) == 0x1006af72u ? 7u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_10003640_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100013c0_t3 *)(uintptr_t)(a8), (struct o_10003640_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
