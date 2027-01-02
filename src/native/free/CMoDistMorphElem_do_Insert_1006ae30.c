/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ae30 */
#define XI_TYPED
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "MoDX_Insert_1006adf0.h"

void CMoDistMorphElem_do_Insert(uint32_t pnx_entry, struct o_10005a40_v6146 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10005a40_v6146 *machine_ebx, struct o_10003640_1 *machine_edi, struct o_1006ae30_10 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1006ae3c;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006ae47;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006ae5b;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006ae5f;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006ae61;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006ae7b;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006ae88;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006ae8c;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006ae8f;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006aeac;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006aeb9;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006aecf;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006aed6;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006aedf;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1006aee2;
        default:
            break;
    }
    t1 = self->f_0;
    if (t1 == 0xffffffffu)
    {
    E_1006ae3c:;
        edx = in_edx;
        esi = (uintptr_t)((struct o_1006ae30_13 *)arg_0x8);
        edi = (uintptr_t)((struct o_10003640_1 *)arg_0x4);
    L_1006ae47:;
    E_1006ae47:;
        t2 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t2)))->f_d0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t2)), (uintptr_t)0u, 1u, (uintptr_t)t2);
    E_1006ae5b:;
        if (edi != 0)
        {
        E_1006ae5f:;
            eax = ((struct o_100013c0_t3 *)edi)->f_0;
        L_1006ae61:;
        E_1006ae61:;
            t3 = ((struct o_1000d400_0 *)edi)->f_4;
            t4 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t4)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)eax, (uintptr_t)t3);
        E_1006ae7b:;
            if (((struct o_1006ae30_v91 *)edi)[1].f_0 != 0x7fffffffu)
            {
                eax = ((struct o_1006ae30_v91 *)edi)[1].f_0;
                edi = (uintptr_t)((((struct o_1006ae30_v91 *)edi) + (1)));
                goto L_1006ae61;
            }
            edi = (uintptr_t)((((struct o_1006ae30_v91 *)edi) + (1)));
        }
    E_1006ae88:;
        if (esi != 0)
        {
        E_1006ae8c:;
            eax = ((struct o_1006ae30_v96 *)esi)->a_0[0].f_4;
        L_1006ae8f:;
        E_1006ae8f:;
            t5 = ((struct o_1006ae30_v97 *)esi)->f_8;
            t6 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t6)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)((struct o_1006ae30_v97 *)esi)->f_0, (uintptr_t)eax, (uintptr_t)t5);
        E_1006aeac:;
            if (((struct o_1006ae30_v104 *)esi)[1].f_4 != 0x7fffffffu)
            {
                eax = ((struct o_1006ae30_v104 *)esi)[1].f_4;
                esi = (uintptr_t)((((struct o_1006ae30_v104 *)esi) + (1)));
                goto L_1006ae8f;
            }
            esi = (uintptr_t)((((struct o_1006ae30_v104 *)esi) + (1)));
        }
    E_1006aeb9:;
        t7 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_eax = t7;
        *out_edx = *((uintptr_t *)t7);
        t8 = *((uintptr_t *)t7);
        t9 = XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t8)->f_d4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047bfa8, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)self);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    E_1006aecf:;
        *out_edx = edx;
        MoDX_Insert((struct o_1006adf0_0 *)self);
        t11 = (*out_edx);
        edx = t11;
    E_1006aed6:;
        t12 = self->f_0;
        if (t12 == 0xffffffffu)
        {
            goto L_1006ae47;
        }
    E_1006aedf:;
    }
E_1006aee2:;
    t13 = g_1047bfa8;
    t14 = self->f_0;
    arg_0x8 = t14;
    t15 = ((struct o_1003d220_v238 *)t13)->f_ebc;
    arg_0x4 = t15;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t14;
    *out_eax = XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t15)))->f_d8, 0x17u, (uintptr_t)t15, (uintptr_t)(*((uintptr_t *)t15)), (uintptr_t)t14, 2u, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8);
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistMorphElem_do_Insert(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) CMoDistMorphElem_do_Insert(((a0) == 0x1006ae3cu ? 1u : (a0) == 0x1006ae47u ? 2u : (a0) == 0x1006ae5bu ? 3u : (a0) == 0x1006ae5fu ? 4u : (a0) == 0x1006ae61u ? 5u : (a0) == 0x1006ae7bu ? 6u : (a0) == 0x1006ae88u ? 7u : (a0) == 0x1006ae8cu ? 8u : (a0) == 0x1006ae8fu ? 9u : (a0) == 0x1006aeacu ? 10u : (a0) == 0x1006aeb9u ? 11u : (a0) == 0x1006aecfu ? 12u : (a0) == 0x1006aed6u ? 13u : (a0) == 0x1006aedfu ? 14u : (a0) == 0x1006aee2u ? 15u : 0u), (struct o_10005a40_v6146 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6146 *)(uintptr_t)(a8), (struct o_10003640_1 *)(uintptr_t)(a9), (struct o_1006ae30_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
